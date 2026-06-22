#include <iostream>
#include <string>
using namespace std;

class Book {
public:
    int id;
    string title;
    string author;
    bool issued;
};

int main() {
    Book books[100];
    int count = 0;
    int choice;

    do {
        cout << "\n===== Library Management System =====\n";
        cout << "1. Add Book\n";
        cout << "2. Display Books\n";
        cout << "3. Search Book\n";
        cout << "4. Issue Book\n";
        cout << "5. Return Book\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {

        case 1:
            cout << "Enter Book ID: ";
            cin >> books[count].id;
            cin.ignore();

            cout << "Enter Book Title: ";
            getline(cin, books[count].title);

            cout << "Enter Author Name: ";
            getline(cin, books[count].author);

            books[count].issued = false;
            count++;

            cout << "Book Added Successfully!\n";
            break;

        case 2:
            cout << "\nBook List:\n";
            for(int i = 0; i < count; i++) {
                cout << "ID: " << books[i].id
                     << ", Title: " << books[i].title
                     << ", Author: " << books[i].author
                     << ", Status: "
                     << (books[i].issued ? "Issued" : "Available")
                     << endl;
            }
            break;

        case 3: {
            string searchTitle;
            cin.ignore();

            cout << "Enter Title to Search: ";
            getline(cin, searchTitle);

            bool found = false;

            for(int i = 0; i < count; i++) {
                if(books[i].title == searchTitle) {
                    cout << "Book Found!\n";
                    cout << "ID: " << books[i].id
                         << "\nAuthor: " << books[i].author
                         << "\nStatus: "
                         << (books[i].issued ? "Issued" : "Available")
                         << endl;
                    found = true;
                }
            }

            if(!found)
                cout << "Book Not Found!\n";

            break;
        }

        case 4: {
            int id;
            cout << "Enter Book ID to Issue: ";
            cin >> id;

            for(int i = 0; i < count; i++) {
                if(books[i].id == id) {
                    if(!books[i].issued) {
                        books[i].issued = true;
                        cout << "Book Issued Successfully!\n";
                    } else {
                        cout << "Book Already Issued!\n";
                    }
                }
            }
            break;
        }

        case 5: {
            int id;
            cout << "Enter Book ID to Return: ";
            cin >> id;

            for(int i = 0; i < count; i++) {
                if(books[i].id == id) {
                    if(books[i].issued) {
                        books[i].issued = false;
                        cout << "Book Returned Successfully!\n";
                    } else {
                        cout << "Book Was Not Issued!\n";
                    }
                }
            }
            break;
        }

        case 6:
            cout << "Thank You!\n";
            break;

        default:
            cout << "Invalid Choice!\n";
        }

    } while(choice != 6);

    return 0;
}
