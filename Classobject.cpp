#include <iostream>
using namespace std;
class Employee {
public:
    string name;
    int salary;
    void display() {
        cout << "Name: " << name << endl;
        cout << "Salary: " << salary;
    }
};
int main() {
    Employee e1;
    e1.name = "Abi";
    e1.salary = 40000;
    e1.display();
    return 0;
}
