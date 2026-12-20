#include <iostream>
using namespace std;



void swap(string x, string x2);

void swap2(string& y, string& y2);

int main() {

	string x = "Soda";
	string x2 = "Tea";

	string y = "Milk";
	string y2 = "Water";

	cout << "In main the original var for x and x2 is: " << endl;

	cout << "Original x = " << x << '\n';
	cout << "Original x2 = " << x2 << endl;
	cout << endl;

	cout << "Here are the memory addresses of the pre swap vars:	" << endl;

	cout << "\nMemory address pre swap: " << endl;

	cout << "OG Memory add for x: " << &x << endl;
	cout << "OG Memory add for x2 = " << &x2 << endl;

	cout << endl;

	string temp;
	string temp2;

	//Perform a swap of x and x2 (drinks) using temp var.
	//CODE:
	swap(x, x2);

	cout << "\nDisplay after swap operation within main itself: " << endl;
	cout << "x/x2 are the same as og the func swap did not persist: " << x << " " << x2 << endl;

	cout << "\nAfter swap() call and back in main to see if change persisted: " << endl;

	cout << "Again aft swap()-> " << x << " " << x2 << endl;

	cout << "\nMemory address x/x2 (After Swap again after swap operation within main itself:" << endl;
	
	cout << "Memory address of x/x2" << endl;
	cout << x << '\n';
	cout << x2 << endl;
	cout << endl;

	cout << "In main the original var for y and y2 is: " << endl;

	cout << "OG values of y/y2" << endl;
	cout << y << "  " << y2 << endl;
	cout << endl;

	cout << '\n' << "Check the memory address of y and y2 before swap: " << endl;
	
	cout << "OG memory add of y/y2" << endl;
	cout << &y << "  " << &y2 << endl;
	cout << endl;

	cout << endl;

	cout << "Output to see if the value for y and y2 has changed: " << endl;
	
	cout << "OG values of y/y2 after swap()" << endl;
	cout << y << "  " << y2 << endl;
	cout << endl;
	cout << endl;

	cout << "OG memory add of y/y2 after swap" << endl;
	cout << &y << "  " << &y2 << endl;
	cout << endl;

	cout << "\n --- IMPORTANT NOTE ABOUT MEMORY ADDRESSES AND REFERENCES --- \n" << endl;

	string first = "Juice";
	string second = "Coffee";

	cout << "Value then memory address of first before the swap " << first << " = " << &first << '\n';
	cout << "Value then memory address of second before the swap " << second << " = " << &second << '\n';

	string temp3;
	temp = first;
	first = second;
	second = temp3;

	cout << "Value then memory address of first before the swap " << first << " = " << &first << '\n';
	cout << "Value then memory address of second before the swap " << second << " = " << &second << '\n';

}


void swap(string x, string x2) {

	string temp;
	temp = x;
	x = x2;
	x2 = x;

	cout << "\nInside the swap function passing by value not reference for x/x2: " << endl;

	cout << "x = " << x << " " << "x2 = " << x2 << endl;

	cout << "\nInside swap func checking memory (&) after swap: " << endl;
	
	cout << "Mem add of x = " << x << " " << "Mem add of x2= " << x2 << endl;

}

void swap2(string& y, string& y2) {

	cout << "\nInside the swap2 func for y/y2 just var before swap2" << endl;

	cout << "y = " << y << " " << "y2 = " << y2 << endl;
	cout << endl;

	cout << "Inside swap2 function using reference (&) before swap" << endl;

	cout << "Mem of y = " << &y << " " << "Mem of y2 = " << &y2 << endl;

	string temp2;

	temp2 = y;
	y = y2;
	y2 = y;

	cout << "\n Inside the swap2 function for y/y2 just var after swap " << endl;

	cout << "y = " << y << " " << "y2 = " << y2 << endl;
	cout << endl;

	cout << "\nInside swap2 func using reference (&) after swap: " << endl;

	cout << "Mem of y = " << &y << " " << "Mem of y2 = " << &y2 << endl;

}