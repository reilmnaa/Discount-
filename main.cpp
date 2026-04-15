#include <iostream>
#include <iomanip>
using namespace std;

int main() {
	float total,dummy,result,discount = 0;
	
	//input data
	cout << "Enter your total purchase: ";
	cin >> total;
	
	//condition
	if (total < 100000) {
		discount = 0;
	} else if (total <= 500000) {
		discount = 0.1;
	} else if (total < 1000000) {
		discount = 0.2;
	} else {
		discount = 0.3;
	}
	
	//calculate
	dummy = total * discount;
	result = total - dummy;
	
	//output 
	cout << fixed << setprecision(0);
	
	cout << "Purchase Detail" << endl;
	cout << "Total Purchase: Rp." << total << endl;
	cout << "Total Payment: Rp." << result << endl;	
	
	return 0;
}
