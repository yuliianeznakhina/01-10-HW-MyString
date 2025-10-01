#include<iostream>
#include"MyString.h"
using namespace std;

int main()
{
	MyString obj("Hello world");
	obj.Print();
	MyString obj2("Hello world");
	obj2.Print();
	MyString obj3("Hello");
	obj3.Print();

	if (obj == obj2) { cout << "string 1 == string 2\n"; }
	if (obj == obj3) { cout << "string 1 == string 3\n"; }
	if (obj != obj2) { cout << "string 1 != string 2\n"; }
	if (obj != obj3) { cout << "string 1 != string 3\n"; }
	if (obj > obj3) { cout << "string 1 > string 3\n"; }
	if (obj < obj3) { cout << "string 1 < string 3\n"; }

	if (obj == "Hello world") { cout << "string 1 == \"Hello world\"\n"; }
	if (obj == "Hello") { cout << "string 1 == \"Hello\"\n"; }
	if (obj != "Hello world") { cout << "string 1 != \"Hello world\"\n"; }
	if (obj != "Hello") { cout << "string 1 != \"Hello\"\n"; }
	if (obj > "Hello") { cout << "string 1 > \"Hello\"\n"; }
	if (obj < "Hello") { cout << "string 1 < \"Hello\"\n"; }

}