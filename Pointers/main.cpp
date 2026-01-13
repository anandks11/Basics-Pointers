#include <iostream>
#include "Assignments.h"

void Print(int* ptr) {
	using namespace std;
	if (ptr != nullptr) {
		cout << "Always nullptr check, x: " << *ptr << endl;
	}
}

int main() {
	using namespace std;
	int x = 10;

	//Print(nullptr);
	Print(&x);

	cout << &x << endl;

	int* ptr = nullptr;
	//int* ptr = NULL;		//C++98 initialization

	
	//cout << *ptr << "\n"; //crashes because ptr is a null pointer
	//*ptr = 10 ;			//crashes because ptr is a null pointer

	ptr = &x;
	//int *ptr = &x;		//Also works

	cout << ptr << endl;;

	*ptr = 5;
	cout << "x:" << x << endl;
	int y = *ptr;
	cout << "y:" << y << endl;


	int a = 10, b = 20;
	int sum = Add(&a, &b);
	cout << "sum: " << sum << endl;

	int p, q, m, * r, * p1, * p2;
	p = 25;
	q = 300;
	m = 0;
	r = &m;
	p1 = &p;
	p2 = &q;
	AddVal(p1, p2, r);
	cout << "result: " << *r << endl;

	int u{ 10 }, t{ 20 };
	int* ptr1 = &u, * ptr2 = &t;
	cout << "u: " << u << " " << "t: " << t << endl;
	Swap(ptr1, ptr2);
	cout << "u: " << u << " " << "t: " << t << endl;

	int x1{ 4 }, y1, * p3 = nullptr, * p4{ nullptr };
	y1 = 0;
	p3 = &x1;
	p4 = &y1;
	Factorial(p3, p4);
	cout << "Factorial of 4 is: " << *p4 << endl;

	return 0;
}