#include "Student.h"

int main() {
    Student s1;
    s1.setName("Charlie");
    s1.setAge(21);
    s1.setRollNo(103);
    s1.setGpa(3.2);
    s1.displayInfo();
    s1.displayGrade();

    cout << endl;

    Student s2("Ali", 20, 101, 3.8);
    s2.displayInfo();
    s2.displayGrade();

    cout << endl;

    Student s3("Bob", 22, 102, 2.9);
    s3.displayInfo();
    s3.displayGrade();

    return 0;
}
