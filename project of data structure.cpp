
#include <iostream>
#include <string>
using namespace std;

const int siz = 100;
string queuearr [siz];
int front = -1;
int rear = -1;

bool isempty() {
	if (front == -1 && rear == -1) {
		return true;
	}
	return false;
}

int size() {
	if (isempty())return 0;
	if (rear >= front) {
		return rear - front + 1;
	}
	return (siz - front) + (rear + 1);
}

string getfront() {
    if (isempty()) {
        return "";
    }
    return queuearr[front];
}

void enqueue(string patient) {
	if ((rear + 1) % siz == front) {
		cout << "waiting room is full" << endl;
		return; //وظيفتها انها تمنع ان سهم الرير يروح للفرونت ويمسح المريض الي عليه الدور يكتب مكانوا 
	}
	if (isempty()) {
		front = 0;
		rear = 0;
	}
	else {
		rear = (rear + 1) % siz;
	}
	queuearr[rear] = patient;
	cout << patient << ":is wating" << endl;
}

void dequeue() {
	if (isempty()) {
		cout << "there is no patient in the waiting room" << endl;
		return;//نفس السبب بس وانا بذاكر اروح برضوا افهم من جيميناي التفاصيل 
	}
	cout << "the next patient is :" << getfront() << endl;
	if (front == rear) {
		front = -1;
		rear = -1;
	}
	else {
		front = (front + 1) % siz;
	}
}

void showqueue() {
    if (isempty()) {
        cout << "no patient are waiting " << endl;
        return;
    }
    cout << "the patient/s that are/is waiting :" << size() << endl;
    int i = front;
    for (; ; i = (i + 1) % siz) {
        cout << queuearr[i] << " ";
        if (i == rear) break;
    }
    cout << endl;
    
}

int main()
{
    int choice;
    string patient;

    do {
        cout << "\n===== DENTAL CLINIC WAITING ROOM SYSTEM  =====" << endl;
        cout << "1. patient arrives (enqueue)" << endl;
        cout << "2. call next patient (dequeue)"<<endl;
        cout << "3. check next patient in line (front)"<<endl;
        cout << "4. check if waiting room is empty (isempty)"<<endl;
        cout << "5. check waiting count (size)"<<endl;
        cout << "6. show all waiting patients"<<endl;
        cout << "0. exit"<<endl;
        cout << "choice: " << endl;
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "patient name: " << endl;
            cin >> patient;
            enqueue(patient);
            break;
        case 2:
            dequeue();
            break;
        case 3:
            if (isempty()) {
                cout << "no patient are waiting"<<endl;
            }
            else {
                cout << "the current patient: " << getfront() << endl;
            }
            break;
        case 4:
            if (isempty()) {
                cout << "waiting room is empty"<<endl;
            }
            else {
                cout << "there is a patients in waiting room "<<endl;
            }
            break;
        case 5:
            cout << "number of patient that are waiting : " << size() << endl;
            break;
        case 6:
            showqueue();
            break;
        case 0:
            cout << "exit"<<endl;
            break;
        default:
            cout << "invalid choice"<<endl;
            break;
        }
    } while (choice != 0);

    return 0;
}