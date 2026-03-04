#include <iostream>
#include "Queue.h"
using namespace std;

#include <stack>
void displayInReverse(Queue q) {

	stack <int> st;
	while (!q.isEmpty()) {
		st.push(q.dequeue());
	}
	
	cout << endl;
	cout << "Stack: \n"; 
	while (!st.empty()) {
		cout << st.top() << " ";
		st.pop();
	}
}


int main(){
	Queue q(5);
	cout << "Enter 5 elements\n";
	int x;
	for (int i = 0; i < 5; i++) {
		cout << "Enter elements " << i + 1 << ": ";
		cin >> x;
		q.enqueue(x);
	}
	q.display();
	displayInReverse(q);
	q.display();
	
}




