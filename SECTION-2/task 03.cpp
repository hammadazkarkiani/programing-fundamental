/*
 * Name: HAMMAD AZKAR KIANI
 
 * Roll No: 26-SE-36
 * Task: T3 - Bug hunt: fix 5 bugs
 */

#include <iostream>
using namespace std;

int main()

{
    const int PASS_MARKS = 50; // BUG 1: Added missing semicolon after PASS_MARKS initialization
    int quiz1 = 18; // BUG 2: Renamed invalid identifier '1stQuiz' to 'quiz1'
    char grade = 'B'; // BUG 3: Closed string/fixed char literal from "B; to 'B'
    double cgpa = 3.45; // BUG 4: Changed 'int cgpa' to 'double cgpa' so 3.45 is not truncated to 3
    int semester = 1; // BUG 5: Removed invalid reassignment 'PASS_MARKS = 40' on const variable and declared 'semester = 1'

    cout << "Quiz 1     : " << quiz1 << endl;
    cout << "Grade      : " << grade << endl;
    cout << "CGPA       : " << cgpa << endl;
    cout << "Pass marks : " << PASS_MARKS << endl;
    cout << "Semester   : " << semester << endl;

    return 0;
}
