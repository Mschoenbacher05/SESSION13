// CS-171 Comprehensive Review Gas Station Code
// Problem Written by Mitchell Schoenbacher

#include <iostream> // EXPLAIN WHAT THIS DOES
#include <thread> // IGNORE THIS STUDENTS
#include <chrono> // IGNORE THIS STUDENTS
using namespace std; // EXPLAIN WHAT THIS IS

//TODO: ADD function prototypes here

// Explain main is a function itself, which returns 0
int main()
{
    // Have the user select their gas type
    string gas_type = select_gas_type();
    // Get the corresponding price
    double price = get_price(gas_type);

    // Get percent full and tank size

    // Compute amount to fill
    double room_in_tank = fill_amount(tank_size,percent_full);
    
    // Fill the tank!
    double gallons_filled = fill(room_in_tank,price);
    
    // Print the receipt!
    print_receipt(gas_type,price,gallons_filled);

    return 0;
}

// Explain function 
// Take user input to select a gas type, return "Regular", "Premium", or "Diesel"
string select_gas_type()
{
 
}

// return the price, given a gas type
double get_price(string type)
{
    // TODO: CODE THIS
    else
    {
        cout << "Error unknown type" << endl;
        return -1;
    }
    
}


// TODO: Write a method that computes the amount that the pump needs to fill. In real gas stations, this is done with a mechanic in the pump, but often when modeling something in code, we need to make simplifying assumptions. Here we are assuming that the user knows their tank size (int) and the percentage full left in the tank. (Think of your gas gauge when you can easily tell you have half a tank, or three quarters of a tank)
double fill_amount(int size, double percent_full)
{
    // TODO: CODE THIS
}

// TODO: Write a method that will visually fill the tank, and return the amount of gallons pumped
double fill(double fill_amount, double price)
{
    double gallons = 0;
    cout << "Filling Tank" << endl;
    
    // Could you do this with a for loop?
    
    while (gallons < fill_amount)
    {
        
        cout << "\rFilling: " << gallons << " Gallons, $" << price * gallons ;
        
        // UPDATE CONDITION HERE


        // THIS CODE HERE IS BEYOND The SCOPE OF THIS CLASS PLEASE IGNORE IT, IT JUST MAKES THE loop only execute every 50ms for a more controlled terminal output.
        std::this_thread::sleep_for(std::chrono::milliseconds(50));
    }
    cout << endl;
    
    return gallons - .1;
}

// TODO: Write a method that will output a receipt to the terminal. The output should look like
/*

Thank you for shopping with us!
Item: {TYPE} 
Gallons: {gallons}
Total: {Total cost}

*/
void print_receipt(string type, double price, double gallons)
{
    // TODO: CODE THIS
}