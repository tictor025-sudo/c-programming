#include <iostream>
#include <string>
using namespace std;

class Car {
private:
    string brand;
    string model;
    float price;
    int mileage;

public:
    // Function to display car details
    float display() {
        cout << "Brand: " << brand << endl;
        cout << "Model: " << model << endl;
        cout << "Price: " << price << endl;
        cout << "Mileage: " << mileage << endl;
    }

    // Function to simulate driving
    float drive(int distance) {
        mileage += distance;
        cout << "Updated Mileage: " << mileage << endl;
    }

    // Setter function to initialize values
    float setData(string b, string m, float p, int mil) {
        brand = b;
        model = m;
        price = p;
        mileage = mil;
    }
};

int main() {
    Car car1;

    // Create car object with given details
    car1.setData("Toyota", "Corolla", 20000, 5000);

    // Display car details
    car1.display();

    // Drive for 150 miles
    car1.drive(150);

    // Drive for 300 miles
    car1.drive(300);

}
