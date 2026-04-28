#include <iostream>
using namespace std;
#include <string>

class Employee {
private:
    int id;
    string name;
public:
    Employee() {
        this->id = 0;
        this->name = "";
    }
    Employee(int id, string name) : id(id), name(name){}
    int getId(){ return id;}
    string getName(){return name;}
    void setId(int id) {this->id = id;}
    void setName(string name) {this->name = name;}
};

class EmployeeView {
public:
    void printEmployeeDetails(int id, string name) {
        cout << "Employee ID: " << id << endl;
        cout << "Employee Name: " << name << endl;
        cout << "-----------------------" << endl;
    }
};

class EmployeeController {
private:
    Employee model;
    EmployeeView view;
public:
    EmployeeController(Employee e, EmployeeView ev) : model(e), view(ev){}
    void setEmployeeName(string name) {model.setName(name);}
    void setEmployeeId(int id) {model.setId(id);}
    void updateView(){view.printEmployeeDetails(model.getId(), model.getName());}
};

int main() {
    Employee e;
    EmployeeView ev;
    EmployeeController ec(e, ev);
    cout << "Enter Employee ID: ";
    int newId; cin >> newId;
    cin.ignore();
    cout << "Enter Employee Name: ";
    string newName; getline(cin, newName);

    ec.setEmployeeName(newName);
    ec.setEmployeeId(newId);
    ec.updateView();

}