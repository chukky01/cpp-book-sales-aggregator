#include <iostream>      // Include standard input/output library for console I/O operations
#include <string>        // Include string library (needed for bookNo member in Sales_data)
#include "Sales_data.h"  // Include custom header file defining the Sales_data class structure

int main(){  // Main program entry point
    Sales_data data1, data2;  // Declare two Sales_data objects to hold book sales information
    double price = 0;         // Declare price variable to temporarily hold unit price from input

    // Read first book record: book number, units sold, and price from standard input
    std::cin >> data1.bookNo >> data1.units_sold >> price;
    // Calculate total revenue for first book (units × price)
    data1.revenue = data1.units_sold * price;

    // Read second book record from standard input
    std::cin >> data2.bookNo >> data2.units_sold >> price;
    // Calculate total revenue for second book
    data2.revenue = data2.units_sold * price;

    // Check if both records have the same ISBN (book number)
    if(data1.bookNo == data2.bookNo){
        // Calculate total units sold by adding both records
        unsigned totalCnt = data1.units_sold + data2.units_sold;
        // Calculate total revenue by adding both records
        double totalRevenue = data1.revenue + data2.revenue;

        // Output ISBN, total units, and total revenue to standard output
        std::cout << data1.bookNo <<" " << totalCnt << " " << totalRevenue << " ";

        // Check if any units were sold (avoid division by zero)
        if(totalCnt != 0){
            // Calculate and output average price per unit
            std::cout << totalRevenue/totalCnt << std::endl;
        } else{
            // If no units sold, output "(no sales)" message
            std::cout << "(no sales)" << std::endl;
        }
        return 0;  // Exit successfully (ISBNs matched)
    } else{
        // If ISBNs don't match, output error message to standard error
        std::cerr << "Data must refer to the same ISBN " << std::endl;
        return -1;  // Exit with error code (ISBNs mismatched)
    }
}
