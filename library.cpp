#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct Book {
    string title;
    string author;
    int year;
};

void addBook() {
    Book book;
    cout << "Enter book title: ";
    cin.ignore();
    getline(cin, book.title);
    cout << "Enter author name: ";
    getline(cin, book.author);
    cout << "Enter year of publication: ";
    cin >> book.year;

    ofstream file("books.txt", ios::app);
    file << book.title << "|" << book.author << "|" << book.year << "\n";
    file.close();
    cout << "Book added successfully!\n";
}

void viewBooks() {
    ifstream file("books.txt");
    string line;
    cout << "\nList of Books:\n";
    cout << "--------------------------\n";
    while (getline(file, line)) {
        cout << line << "\n";
    }
    file.close();
}

int main() {
    int choice;
    do {
        cout << "\nLibrary Management System\n";
        cout << "1. Add Book\n";
        cout << "2. View Books\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addBook(); break;
            case 2: viewBooks(); break;
            case 3: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while (choice != 3);
    return 0;
}
