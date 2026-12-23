#include <iostream>
#include <string>
using namespace std;

class Vehicle {
protected:
    string make;
    string model;
    int year;

public:
    Vehicle(string mk, string mdl, int yr);
    virtual void displayInfo() const;
    virtual ~Vehicle() {}
};

Vehicle::Vehicle(string mk, string mdl, int yr) {
    make = mk;
    model = mdl;
    year = yr;
}

void Vehicle::displayInfo() const {
    cout << year << " " << make << " " << model << endl;
}

class Car : public Vehicle {
private:
    int numDoors;
    string fuelType;

public:
    Car(string mk, string mdl, int yr, int doors, string fuel)
        : Vehicle(mk, mdl, yr), numDoors(doors), fuelType(fuel) {}

    void displayInfo() const override {
        Vehicle::displayInfo();
        cout << "Type: Car, Number of doors: " << numDoors << ", Fuel type: " << fuelType << endl;
    }
};

class Motorcycle : public Vehicle {
private:
    string engineType;
    bool hasSidecar;

public:
    Motorcycle(string mk, string mdl, int yr, string engine, bool sidecar)
        : Vehicle(mk, mdl, yr), engineType(engine), hasSidecar(sidecar) {}

    void displayInfo() const override {
        Vehicle::displayInfo();
        cout << "Type: Motorcycle, Engine type: " << engineType
             << ", Sidecar: " << (hasSidecar ? "Yes" : "No") << endl;
    }
};

struct Node {
    Vehicle* vehicle;
    Node* next;
};

class Inventory {
private:
    Node* head = nullptr;

public:
    void addVehicle(Vehicle* v);
    void displayAll() const;
    ~Inventory();
};

void Inventory::addVehicle(Vehicle* v) {
    Node* newNode = new Node;
    newNode->vehicle = v;
    newNode->next = head;
    head = newNode;
}

void Inventory::displayAll() const {
    Node* current = head;
    while (current != nullptr) {
        current->vehicle->displayInfo();
        cout << endl;
        current = current->next;
    }
}

Inventory::~Inventory() {
    Node* current = head;
    while (current != nullptr) {
        Node* toDelete = current;
        current = current->next;
        delete toDelete->vehicle;
        delete toDelete;
    }
}

int main() {
    Car* myCar = new Car("Kia", "Soul", 2015, 4, "Gasoline");
    Motorcycle* myMotorcycle = new Motorcycle("Kawasaki", "", 1989, "V8", false);

    Inventory vehicleInventory;

    vehicleInventory.addVehicle(myCar);
    vehicleInventory.addVehicle(myMotorcycle);

    vehicleInventory.displayAll();

    return 0;
}
