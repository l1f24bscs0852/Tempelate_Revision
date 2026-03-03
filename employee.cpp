#include<iostream>
using namespace std;

class employee {
public:
    virtual double calculateSalary() const = 0;
    virtual ~employee() {}
};

class FullTimeEmployee : public employee {
private:
    double fixedSalary;
public:
    FullTimeEmployee(double salary) : fixedSalary(salary) {}
    double calculateSalary() const override {
        return fixedSalary;
    }
};

class PartTimeEmployee : public employee {
private:
    int hoursWorked;
    double hourlyRate;
public:
    PartTimeEmployee(int hours, double rate) : hoursWorked(hours), hourlyRate(rate) {}
    double calculateSalary() const override {
        return hoursWorked * hourlyRate;
    }
};


int main() {
    FullTimeEmployee fte(50000);
    PartTimeEmployee pte(120, 200);

    cout << "Full-Time Employee Salary: " << fte.calculateSalary() << endl;
    cout << "Part-Time Employee Salary: " << pte.calculateSalary() << endl;

    return 0;
}



