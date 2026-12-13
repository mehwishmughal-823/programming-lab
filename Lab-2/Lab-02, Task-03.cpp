#include <iostream>
using namespace std;
int main()
{
	const int PASS_MARKS = 50;
	int semester = 1;
	int quiz1st = 18; //BUG 1: Rule for variable name, not use digit in start like 1st, so this is invalid valid name is quiz1st.
	char grade = 'B'; //BUG 2: in char use single qutation not double qutqtion like (").
	double cgpa = 3.45; // One BUG is: This line give output 3 because we declare decimals value in int. That's why compiler drop out the points value. if we output
	                   // value in decimals firstly we declare variable in float or double.
 // BUG 3: We declare PASS_MARKS is constant, their value is fixed, if their value is 50 so we not change 50 to 40. Line 5  we also initialize the PASS_MARKS .  
	
	cout << "Quiz 1     : " << quiz1st << endl; // BUG 4: veriable name is quiz1st not 1st quiz.
	cout << "Grade      : " << grade << endl;
	cout << "CGPA       : " << cgpa << endl;
	cout << "Pass marks : " << PASS_MARKS << endl;
	cout << "Semester   : " << semester << endl; // BUG 5: Their we do not declare semester, so firstly we initialize and then run. 
	return 0;
	}