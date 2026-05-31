#include "Functions.h"

const int MAX_BOOKS = 100;

void addBook(LibraryBook books[], int &bookCount) {
    if (bookCount >= MAX_BOOKS) {
        cout << "Library is full! Cannot add more books." << endl;
        return;
    }

    int id;
    string title, author;

    cout << "Enter Book ID: ";
    cin >> id;
    cin.ignore(); 

    for (int i = 0; i < bookCount; i++) {
        if (books[i].getBookID() == id) {
            cout << "Error: A book with this ID already exists." << endl;
            return;
        }
    }

    cout << "Enter Title: ";
    getline(cin, title);
    cout << "Enter Author: ";
    getline(cin, author);

    books[bookCount] = LibraryBook(id, title, author);
    bookCount++;
    cout << "Book added successfully!" << endl;
}

void displayBooks(const LibraryBook books[], int bookCount) {
    if (bookCount == 0) {
        cout << "No books in the library." << endl;
        return;
    }
    cout << "\n--- Library Books ---" << endl;
    for (int i = 0; i < bookCount; i++) {
        books[i].displayBookDetails();
    }
}

void searchBook(const LibraryBook books[], int bookCount) {
    int id;
    cout << "Enter Book ID to search: ";
    cin >> id;

    for (int i = 0; i < bookCount; i++) {
        if (books[i].getBookID() == id) {
            cout << "Book Found:" << endl;
            books[i].displayBookDetails();
            return;
        }
    }
    cout << "Book with ID " << id << " not found." << endl;
}

void borrowBookMenu(LibraryBook books[], int bookCount) {
    int id;
    cout << "Enter Book ID to borrow: ";
    cin >> id;

    for (int i = 0; i < bookCount; i++) {
        if (books[i].getBookID() == id) {
            if (books[i].getIsBorrowed()) {
                cout << "Sorry, this book is already borrowed." << endl;
                return;
            }
            string name;
            int days;
            cin.ignore();
            cout << "Enter Borrower Name: ";
            getline(cin, name);
            cout << "Enter Number of Days to Borrow: ";
            cin >> days;

            books[i].borrowBook(name, days);
            cout << "Book borrowed successfully!" << endl;
            return;
        }
    }
    cout << "Book not found." << endl;
}

void returnBookMenu(LibraryBook books[], int bookCount) {
    int id;
    cout << "Enter Book ID to return: ";
    cin >> id;

    for (int i = 0; i < bookCount; i++) {
        if (books[i].getBookID() == id) {
            if (!books[i].getIsBorrowed()) {
                cout << "This book is already in the library." << endl;
                return;
            }
            
            double fine = books[i].calculateFine();
            if (fine > 0) {
                cout << "Warning: This book is overdue! Fine is: $" << fine << endl;
            }
            
            books[i].returnBook();
            cout << "Book returned successfully!" << endl;
            return;
        }
    }
    cout << "Book not found." << endl;
}

void displayOverdueBooks(const LibraryBook books[], int bookCount) {
    bool found = false;
    cout << "\n--- Overdue Books (Borrowed > 14 Days) ---" << endl;
    for (int i = 0; i < bookCount; i++) {
        if (books[i].getIsBorrowed() && books[i].getDaysBorrowed() > 14) {
            books[i].displayBookDetails();
            cout << "-> Overdue Fine: $" << books[i].calculateFine() << endl;
            found = true;
        }
    }
    if (!found) {
        cout << "No overdue books currently." << endl;
    }
}

void calculateTotalFines(const LibraryBook books[], int bookCount) {
    double totalFine = 0;
    for (int i = 0; i < bookCount; i++) {
        totalFine += books[i].calculateFine();
    }
    cout << "Total Fines accumulated in system: $" << totalFine << endl;
}