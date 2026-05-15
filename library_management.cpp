#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

class Book {
public:
    int id;
    string title;
    string author;
    bool isIssued;

    Book(int id, string t, string a) : id(id), title(t), author(a), isIssued(false) {}
};

class Library {
private:
    vector<Book> books;

public:
    void addBook(int id, string title, string author) {
        books.push_back(Book(id, title, author));
        cout << "Book added successfully!\n";
    }

    void searchBook(string query) {
        bool found = false;
        for (const auto& b : books) {
            if (b.title == query || b.author == query) {
                cout << "Found: [" << b.id << "] " << b.title << " by " << b.author 
                     << (b.isIssued ? " (Issued)" : " (Available)") << endl;
                found = true;
            }
        }
        if (!found) cout << "No book found matching: " << query << endl;
    }

    void issueBook(int id) {
        for (auto& b : books) {
            if (b.id == id) {
                if (!b.isIssued) {
                    b.isIssued = true;
                    cout << "Book issued successfully.\n";
                } else {
                    cout << "Book is already issued.\n";
                }
                return;
            }
        }
        cout << "Book ID not found.\n";
    }

    void returnBook(int id) {
        for (auto& b : books) {
            if (b.id == id) {
                b.isIssued = false;
                cout << "Book returned successfully.\n";
                return;
            }
        }
        cout << "Book ID not found.\n";
    }
};

int main() {
    Library myLibrary;
    
    // Adding sample data
    myLibrary.addBook(101, "The Great Gatsby", "F. Scott Fitzgerald");
    myLibrary.addBook(102, "1984", "George Orwell");

    // Example Usage
    cout << "\n--- Searching for '1984' ---\n";
    myLibrary.searchBook("1984");

    cout << "\n--- Issuing Book 102 ---\n";
    myLibrary.issueBook(102);

    cout << "\n--- Returning Book 102 ---\n";
    myLibrary.returnBook(102);

    return 0;
}
