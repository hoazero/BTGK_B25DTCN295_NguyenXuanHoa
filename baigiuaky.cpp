#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Employee {
private:
    int id;
    string name;
    float salary;

public:
    Employee(int id, string name, float salary) {
        this->id = id;
        this->name = name;
        this->salary = salary;
    }

    Employee() {
        this->id = 0;
        this->name = "";
        this->salary = 0;
    }

    void input() {
        cout << "Nhap ten nhan vien: ";
        cin.ignore();
        getline(cin, name);
        cout << "Nhap luong: ";
        cin >> salary;
    }

    void printInfo() {
        cout << "ID: " << id << " - Ten: " << name << " - Luong: " << salary << endl;
    }

    int getId() {
        return id;
    }

    void setSalary(float salary) {
        this->salary = salary;
    }

    void setId(int id) {
        this->id = id;
    }
};

class EmployeeManager {
private:
    vector<Employee> list;
    int nextId;

public:
    EmployeeManager() {
        nextId = 3001;
        Employee emp(3001, "Nguyen Xuan Hoa", 50000000);
        list.push_back(emp);
        nextId = 3002;
    }

    void addEmployee() {
        Employee emp;
        emp.setId(nextId);
        emp.input();
        list.push_back(emp);
        cout << "Da them nhan vien thanh cong!" << endl;
        nextId++;
    }

    void showAll() {
        if (list.empty()) {
            cout << "Danh sach rong!" << endl;
            return;
        }

        for (int i = 0; i < list.size(); i++) {
            list[i].printInfo();
        }

    }

    void updateSalaryById() {
        int id;
        cout << "Nhap ma nhan vien can cap nhat: ";
        cin >> id;

        bool found = false;
        for (int i = 0; i < list.size(); i++) {
            if (list[i].getId() == id) {
                float newSalary;
                cout << "Nhap luong moi: ";
                cin >> newSalary;
                list[i].setSalary(newSalary);
                cout << "Cap nhat luong thanh cong!" << endl;
                found = true;
                break;
            }
        }
        if (!found) {
            cout << "Khong tim thay nhan vien!" << endl;
        }
    }

    void deleteById() {
        int id;
        cout << "Nhap ma nhan vien can xoa: ";
        cin >> id;

        bool found = false;
        for (int i = 0; i < list.size(); i++) {
            if (list[i].getId() == id) {
                list.erase(list.begin() + i);
                cout << "Xoa nhan vien thanh cong!" << endl;
                found = true;
                break;
            }
        }
        if (!found) {
            cout << "Khong tim thay nhan vien!" << endl;
        }
    }

    void menu() {
        int choice;
        while (true) {
            cout << "\n----- MENU -----" << endl;
            cout << "1. Them nhan vien" << endl;
            cout << "2. Hien thi danh sach" << endl;
            cout << "3. Cap nhat luong" << endl;
            cout << "4. Xoa nhan vien" << endl;
            cout << "5. Thoat" << endl;
            cout << "----------------" << endl;
            cout << "Chon chuc nang: ";
            cin >> choice;

            switch (choice) {
                case 1:
                    addEmployee();
                    break;
                case 2:
                    showAll();
                    break;
                case 3:
                    updateSalaryById();
                    break;
                case 4:
                    deleteById();
                    break;
                case 5:
                    cout << "Thoat chuong trinh!" << endl;
                    return;
                default:
                    cout << "Lua chon khong hop le! Vui long chon lai." << endl;
            }
        }
    }
};

int main() {
    EmployeeManager manager;
    manager.menu();
    return 0;
}
