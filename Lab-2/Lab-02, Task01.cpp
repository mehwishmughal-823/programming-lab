/*
Full name   : Ayesha Khan
Roll no     : 26-SET-20
Age         : 19
CGPA        : 3.45
Section     : A
*/
#include <iostream>
using namespace std;
int main()
{
	string name = "Mehwish Mushtaq";
	string rollNo = "26-SET-20";
	int age = 19;
	double cgpa = 3.45;
	char section = 'A';
	
	cout << "Name : ";
	getline(cin, name);
	cout << "Roll no :";
	cin >> rollNo;
	cout << "CGPA :";
	cin >> cgpa;
	cout << "Age :";
	cin >> age;
	cout <<"Section :";
	cin >> section;
	
	cout << "==========STUDENT RECORD==========\n";
	cout << "Name\t\t:" << name << endl;
	cout << "Roll no\t\t:" << rollNo << endl;
	cout << "Age\t\t:" << age << endl;
	cout << " CGPA\t\t:" << cgpa << endl;
	cout << "Section\t\t:" << section << endl;
	cout << "====================================" << endl;
	return 0; 
}
	
