/*
 * Name: HAMMAD AZKAR KIANI 
 * Roll No: 26-SE-36
 * Task: T2 - How much memory does each type use?
 */

#include <iostream>

using namespace std;

int main() {
    cout << "Data type\t\tBytes\t\tExample" << endl;
    cout << "----------------------------------------" << endl;
    cout << "char\t\t" << sizeof(char) << "\t\t'A'" << endl;
    cout << "bool\t\t" << sizeof(bool) << "\t\ttrue" << endl;
    cout << "int\t\t" << sizeof(int) << "\t\t19" << endl;
    cout << "float\t\t" << sizeof(float) << "\t\t3.5f" << endl;
    cout << "double\t\t" << sizeof(double) << "\t\t3.14159" << endl;
    cout << "long long\t\t" << sizeof(long long) << "\t\t9000000000" << endl;

    return 0;
}
