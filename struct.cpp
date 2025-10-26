#include <iostream>
using namespace std;

#define SIZE 4

struct Stack
{
	int item[SIZE];
	int top;
};

void initalize(Stack& s) {
	s.top = -1;
}

bool isFull(Stack& s) {
	if (s.top == SIZE - 1) {
		return true;
	}
	else
		return false;
}

bool isEmpty(Stack& s) {
	if (s.top == -1) {
		return true;
	}
	else
		return false;
}

void push(Stack& s, int value) {
	if (isFull(s)) {
		cout << "Stack is Full!" << endl;
	}
	else {
		s.top += 1;
		s.item[s.top] = value;
		cout << "Pushed " << value << " Successfully!" << endl;
	}
}

int pop(Stack& s) {
	if (isEmpty(s)) {
		cout << "Stack is Empty!" << endl;
		return -1;
	}
	else {
		int value = s.item[s.top];
		s.top--;
		cout << "Poped " << value << " Successfully!" << endl;
		return value;
	}
}

int main() {
	Stack s;
	initalize(s);
	cout << "Top: " << s.top;
	cout << "Is Empty? " << (isEmpty(s) ? " Yes" : " No") << endl;
	cout << endl;

	push(s, 10);
	push(s, 20);
	push(s, 30);
	push(s, 40);
	push(s, 50);//taşma

	cout << endl;
	cout << "Now Popping!";
	cout << endl;

	cout << pop(s) << endl;
	cout << pop(s) << endl;
	cout << pop(s) << endl;
	cout << pop(s) << endl;
	cout << pop(s) << endl;
	cout << pop(s) << endl;

	return 0;
}