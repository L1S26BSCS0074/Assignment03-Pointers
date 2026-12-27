/*
 * Name       : Muaz Ahmad
 * Reg No     : L1S26BSCS0074
 * Assignment : 03 - Pointers
 * Question   : Q2 - Fuel Trip Planner
 */

#include <iostream>
using namespace std;
void tripPlan(int distance, int mileage, int tank, int* litres, int* stops);
int  tripCost(const int* litres, int price);
int main()
{
	int distance = 0;
	int mileage = 0;
	int tank = 0;
	int fuelPrice = 0;
	cout << "Enter distance, mileage, tank size and fuel price: ";
	cin >> distance >> mileage >> tank >> fuelPrice;
	if (distance <= 0 || mileage <= 0 || tank <= 0 || fuelPrice <= 0)
	{
		cout << "Invalid input!" << endl;
		return 0;
	}
	int litres = 0;
	int stops = 0;
	tripPlan(distance, mileage, tank, &litres, &stops);
	cout << "One way" << endl;
	cout << "Litres needed: " << litres << endl;
	cout << "Refuel stops: " << stops << endl;
	cout << "Fuel cost: " << tripCost(&litres, fuelPrice) << endl;
	cout << "Round trip" << endl;
	distance = distance * 2;
	tripPlan(distance, mileage, tank, &litres, &stops);
	cout << "Litres needed: " << litres << endl;
	cout << "Refuel stops: " << stops << endl;
	cout << "Fuel cost: " << tripCost(&litres, fuelPrice) << endl;
}
void tripPlan(int distance, int mileage, int tank, int* litres, int* stops)
{
	*litres = (distance + mileage - 1) / mileage;
	*stops = (*litres + tank - 1) / tank - 1;
}
int  tripCost(const int* litres, int price)
{
	return *litres * price;
}