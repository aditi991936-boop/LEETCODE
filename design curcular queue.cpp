
#include<iostream>
using namespace std;

class circularQueue {
    int *arr;
    int Front;
    int Rear;
    int size;

public:

    circularQueue(int k) {
        size = k;
        arr = new int[size];
        Front = -1;
        Rear = -1;
    }

    bool enQueue(int value) {
        if ((Front == 0 && Rear == size-1) ||
            Front == (Rear+1)%size) {
            return false;
        }

        else if (Front == -1) {
            Front = 0;
            Rear = 0;
        }

        else {
            Rear = (Rear+1)%size;
        }

        arr[Rear] = value;
        return true;
    }

    bool deQueue() {
        if (Front == -1) {
            cout << "Queue is empty" << endl;
            return false;
        }

        if (Front == Rear) {
            Front = -1;
            Rear = -1;
        }

        else {
            Front = (Front+1)%size;
        }

        return true;
    }

    int getFront() {
        if (isEmpty())
            return -1;

        return arr[Front];
    }

    int getRear() {
        if (isEmpty())
            return -1;

        return arr[Rear];
    }

    bool isEmpty() {
        return Front == -1;
    }

    bool isFull() {
        return (Front == 0 && Rear == size-1) ||
               Front == (Rear+1)%size;
    }

    void display() {
        if (Front == -1) {
            cout << "Queue is empty";
            return;
        }

        int i = Front;

        while (true) {
            cout << arr[i] << " ";

            if (i == Rear)
                break;

            i = (i+1)%size;
        }

        cout << endl;
    }
};

int main() {
    circularQueue q(3);

    cout << q.enQueue(1) << endl;
    cout << q.enQueue(2) << endl;
    cout << q.enQueue(3) << endl;
    cout << q.enQueue(4) << endl;

    cout << "Front: " << q.getFront() << endl;
    cout << "Rear: " << q.getRear() << endl;

    cout << "Is Full: " << q.isFull() << endl;

    q.deQueue();
    q.enQueue(4);

    cout << "Rear: " << q.getRear() << endl;

    cout << "Queue: ";
    q.display();

    return 0;
}
