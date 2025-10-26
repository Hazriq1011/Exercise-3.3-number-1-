#include <iostream>
using namespace std;

int main()

{
	float price = 9.90;
	int quantity;
	int DISC = 10;
	float totalprice;

	cout << "Enter the quantity of purchase: ";
	cin >> quantity;
	totalprice = (price * quantity) * (100 - DISC) / 100.00;

	cout << "Total price of the purchase (RM): " << totalprice;
	return 0;
}