#include <iostream>
#include "LibraryBook.h"
#include "Functions.h"

using namespace std;

int main() {
    const int MAX_BOOKS = 100;
    LibraryBook library[MAX_BOOKS];
    int bookCount = 0;
    int choice;

    do {
        cout << "\n===============================" << endl;
        cout << " LIBRARY BOOK BORROWING SYSTEM " << endl;
        cout << "===============================" << endl;
        cout << "1. Add New Book" << endl;
        cout << "2. Display All Books" << endl;
        cout << "3. Borrow Book" << endl;
        cout << "4. Return Book" << endl;
        cout << "5. Search Book by ID" << endl;
        cout << "6. Display Overdue Books" << endl;
        cout << "7. Calculate Total Fines" << endl;
        cout << "8. Exit" << endl;
        cout << "Enter your choice (1-8): ";
        cin >> choice;

        switch (choice) {
            case 1:
                addBook(library, bookCount);
                break;
            case 2:
                displayBooks(library, bookCount);
                break;
            case 3:
                borrowBookMenu(library, bookCount);
                break;
            case 4:
                returnBookMenu(library, bookCount);
                break;
            case 5:
                searchBook(library, bookCount);
                break;
            case 6:
                displayOverdueBooks(library, bookCount);
                break;
            case 7:
                calculateTotalFines(library, bookCount);
                break;
            case 8:
                cout << "Exiting the system. Goodbye!" << endl;
                break;
            default:
                cout << "Invalid option! Please try again." << endl;
        }
    } while (choice != 8);

    return 0;
}