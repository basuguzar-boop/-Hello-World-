#include <iostream>

using namespace std;

int main() {
    string name,major;
    int id;
    double gpa;
    cin>>name>>id>>major>>gpa;
    cout<<"----------------------------------\n";
    cout<<"    STUDENT INFORMATION     \n";

    cout<<"----------------------------------"<<endl;

    cout<<"Name      : "<<name<<endl;
    cout<<"Student ID: "<<id<<endl;
    cout<<"Major     : "<<major<<endl;
    cout<<"GPA       : "<<gpa<<endl;

    cout<<"------------------------";
    return 0;
}