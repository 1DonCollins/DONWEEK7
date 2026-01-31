/*Classes & Objects; define a class name Employee as follows: data members are name, age, serviceYear, salary; define a parameter constructor and a destructor; & Accessor member functions are getName, getAge, getServiceYear, and getSalary*/
#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    string name;
    int age;
    int serviceYear;
    double salary;

public:
    // Parameterized constructor
    Employee(string n, int a, int s, double sal) {
        name = n;
        age = a;
        serviceYear = s;
        salary = sal;
    }

    // Destructor
    ~Employee() {
    }
    string getName() {
        return name;
    }

    int getAge() {
        return age;
    }

    int getServiceYear() {
        return serviceYear;
    }

    double getSalary() {
        return salary;
    }
};

int main() {
    // Create an object of Employee
    Employee emp("Don Collins", 20, 7, 50000.0);

    // Access data 
    cout << "Name: " << emp.getName() << endl;
    cout << "Age: " << emp.getAge() << endl;
    cout << "Service Years: " << emp.getServiceYear() << endl;
    cout << "Salary: " << emp.getSalary() << endl;

    return 0;}
