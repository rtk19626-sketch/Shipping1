#include <iostream>
using namespace std;

int main() {
    double weight, distance, rate, cost;

    cout << "Enter package weight (kg): ";
    cin >> weight;

    cout << "Enter shipping distance (miles): ";
    cin >> distance;

    // Validate input
    if (weight <= 0 || weight > 20 || distance <= 0) {
        cout << "Invalid input." << endl;
        return 0;
    }

    // Determin rate
    if (weight <= 2)
        rate = 1.10;
    else if (weight <= 6)
        rate = 2.20;
    else if (weight <= 10)
        rate = 3.70;
    else
        rate = 4.80;

    // Calculate cost (per 500 miles)
    cost = rate * (distance / 500.0);

    cout << "Shipping cost: $" << cost << endl;

    return 0;
}