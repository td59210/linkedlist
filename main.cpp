#include <iostream>

using namespace std;

class LinkedList { //linke dlist is elt pointing to rest of list, contains another linked list 
private:
	struct node {
		int elem;
		node* next;

		node(int x) {
			elem = x;
			next = nullptr; //doesn't point to anythiing yet
			cout << "Constructed node with " << x << endl;
		}

		~node() { //deletes backwards recursive 
			if (next != nullptr) {
				delete next;
			}
			cout << "Destructed node with " << elem << endl;
		}

	};

	//node* head; //start of list
	node* tail; //end of list

public:
	node* head;

	LinkedList(int x) { 
		head = new node(x);  //created a linked list of one node
		tail = head;
	}

	~LinkedList() {
		delete head;
	}

	//want ability to add nodes to back of list
	//need to update head and tail
	void add(int x) {
		node* next = new node(x);
		tail->next = next; //derefrences head and moves it
		tail = next;
	}

	//return tail
	int access_last() {
		return tail->elem; 
	}

	void print() {
		node* cur = head;
		while (cur != nullptr) {
			cout << cur->elem << endl;
			cur = cur->next;
		}
	}

	bool is_empty() { //once we can remove elts or if its empty we can check for that
		return head == nullptr;
	}

};

int main() {

	LinkedList L = LinkedList(0);

	for (int i = 1; i < 100; i++) {
		L.add(i);
		cout << L.access_last() << endl;
	}

	cout << (L.head)->elem << endl; //prints head

	L.print();

}