#include <iostream>
#include <vector>
using namespace std;

int calculateCG()
{
   
    int nu_sub, total_credit = 0, sum = 0;
    float cgpa;
    cout << "enter the number of subject" << endl;
    cin >> nu_sub;
    for (int i = 1; i <= nu_sub; i++)
    {
        int credit, grade, grade_point, marks;
        cout << "enter the marks of sub :" << i << endl;
        cin >> marks;
        cout << "enter the credit hour for subject :" << i << endl;
        cin >> credit;
        total_credit += credit;
        if (marks >= 90)
        {
            grade = 10;
        }

        else if (marks >= 80 && marks < 90)
        {
            grade = 9;
        }
        else if (marks >= 70 && marks < 80)
        {
            grade = 8;
        }
        else if (marks >= 60 && marks < 70)
        {
            grade = 7;
        }
        else if (marks >= 50 && marks < 60)
        {
            grade = 6;
        }
        else if (marks >= 40 && marks < 50)
        {
            grade = 5;
        }
        else
        {
            grade = 0;
        }
        grade_point = credit * grade;
        sum += grade_point;
       
    }
    cgpa = (sum * 1.0) / total_credit;
    return cgpa;
}
int main()
{

    cout << "Enter your current sem 1:" << endl;
    float cg1 = calculateCG();
    cout << "CGPA for sem :1" << cg1 << endl;
    cout << "CGPA for sem :2" << endl;
    float cg2 = calculateCG();
    cout << "CGPA for sem :2" << cg2 << endl;

    float ygpa = (cg1 + cg2) / 2.0;

    cout << "Your YGPA :" << ygpa << endl;

    return 0;
}