#include <iostream>
using namespace std;

struct Queue
{
    int arr[4];
    int front, rear;
};

void enqueue(Queue &q, int a)
{
    if(q.rear == 3)
        cout << "Queue is full" << endl;
    else
    {
        if(q.front == -1)
            q.front = 0;

        q.rear++;
        q.arr[q.rear] = a;
    }
}

int dequeue(Queue &q)
{
    if(q.front == -1)
        return -1;

    int value = q.arr[q.front];

    if(q.front == q.rear)
    {
        q.front = -1;
        q.rear = -1;
    }
    else
        q.front++;

    return value;
}

int main()
{
    Queue q;
    q.front = -1;
    q.rear = -1;

    enqueue(q, 5);
    enqueue(q, 10);
    enqueue(q, 15);

    cout << dequeue(q) << endl;
    cout << dequeue(q) << endl;

    enqueue(q, 20);

    return 0;
}
