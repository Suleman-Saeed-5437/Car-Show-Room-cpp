#include <iostream>
using namespace std;

class Showroom1 {
public:
    virtual void displayDetails() = 0;
};

class Engine {
protected:
    string engineType;
public:
    Engine(string type) {
        engineType = type;
    }
};

class Car {
private:
    string name;
    int price;
public:
    Car(string n, int p) {
        name = n;
        price = p;
    }
    string getName() {
        return name;
    }
    int getPrice() {
        return price;
    }
};

class Showroom : public Car, public Engine, public Showroom1 {
private:
    string owner;
public:
    Showroom(string n, int p, string e, string o) : Car(n, p), Engine(e) {
        owner = o;
    }
    void displayDetails() override {
        cout << "\n--- Car Showroom Details ---\n";
        cout << "Car Name   : " << getName() << endl;
        cout << "Price      : $" << getPrice() << endl;
        cout << "Engine Type: " << engineType << endl;
        cout << "Owner      : " << owner << endl;
    }
};

int main() {
    string carName, engineType, ownerName;
    int price;
    cout << "Enter Car Name: ";
    cin >> carName;
    cout << "Enter Engine Type (like auto/manual): " ;
    cin >> engineType;
    cout << "Enter Owner Name: ";
    cin >> ownerName;
    cout << "Enter Car Price: ";
    cin >> price;
    if (price <= 0) {
        cout << "? Invalid Price! Price must be greater than 0." << endl;
        return 0;
    }
    Showroom s(carName, price, engineType, ownerName);
    s.displayDetails();
    return 0;
}

