#include <iostream>
using namespace std;

#define SIZE 5  
int stack[SIZE];
int top = -1;    

void push(int value) {
    if (top == SIZE - 1) {
        cout << "Stack  Cannot push " << value << endl;
    } else {
        top++;
        stack[top] = value;
        cout << value << " pushed stack." << endl;
    }
}

void pop() {
    if (top == -1) {
        cout << "Stack  elements pop." << endl;
    } else {
        cout << "Popped element: " << stack[top] << endl;
        top--;
    }
}

void display() {
    if (top == -1) {
        cout << "Stack is empty." << endl;
    } else {
        cout << "Stack elements are:" << endl;
        for (int i = top; i >= 0; i--) {
            cout << stack[i] << endl;
        }
    }
}

int main() {
    push(10);
    push(20);
    push(30);
    display();

    pop();
    display();

    return 0;
}