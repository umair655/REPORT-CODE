#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Book
{
private:
    int id;
    string title;
    string author;
    bool issued;

public:
    Book(int i, string t, string a)
    {
        id = i;
        title = t;
        author = a;
        issued = false;
    }

    int getId()
    {
        return id;
    }

    string getTitle()
    {
        return title;
    }

    string getAuthor()
    {
        return author;
    }

    bool isIssued()
    {
        return issued;
    }

    void issueBook()
    {
        issued = true;
    }

    void returnBook()
    {
        issued = false;
    }

    void display()
    {
        cout << "\nBook ID: " << id;
        cout << "\nTitle: " << title;
        cout << "\nAuthor: " << author;
        cout << "\nStatus: ";

        if (issued)
            cout << "Issued";
        else
            cout << "Available";

        cout << "\n----------------------";
    }
};

class Library
{
private:
    vector<Book> books;

public:
    void addBook()
    {
        int id;
        string title, author;

        cout << "\nEnter Book ID: ";
        cin >> id;

        cin.ignore();

        cout << "Enter Book Title: ";
        getline(cin, title);

        cout << "Enter Author Name: ";
        getline(cin, author);

        books.push_back(Book(id, title, author));

        cout << "\nBook Added Successfully!\n";
    }

    void displayBooks()
    {
        if (books.empty())
        {
            cout << "\nNo Books Available!\n";
            return;
        }

        cout << "\n===== BOOK LIST =====\n";

        for (int i = 0; i < books.size(); i++)
        {
            books[i].display();
        }
    }

    void searchBook()
    {
        int id;
        cout << "\nEnter Book ID to Search: ";
        cin >> id;

        for (int i = 0; i < books.size(); i++)
        {
            if (books[i].getId() == id)
            {
                cout << "\nBook Found!\n";
                books[i].display();
                return;
            }
        }

        cout << "\nBook Not Found!\n";
    }

    void deleteBook()
    {
        int id;

        cout << "\nEnter Book ID to Delete: ";
        cin >> id;

        for (int i = 0; i < books.size(); i++)
        {
            if (books[i].getId() == id)
            {
                books.erase(books.begin() + i);

                cout << "\nBook Deleted Successfully!\n";
                return;
            }
        }

        cout << "\nBook Not Found!\n";
    }

    void issueBook()
    {
        int id;

        cout << "\nEnter Book ID to Issue: ";
        cin >> id;

        for (int i = 0; i < books.size(); i++)
        {
            if (books[i].getId() == id)
            {
                if (books[i].isIssued())
                {
                    cout << "\nBook Already Issued!\n";
                }
                else
                {
                    books[i].issueBook();
                    cout << "\nBook Issued Successfully!\n";
                }
                return;
            }
        }

        cout << "\nBook Not Found!\n";
    }

    void returnBook()
    {
        int id;

        cout << "\nEnter Book ID to Return: ";
        cin >> id;

        for (int i = 0; i < books.size(); i++)
        {
            if (books[i].getId() == id)
            {
                if (!books[i].isIssued())
                {
                    cout << "\nBook Already Available!\n";
                }
                else
                {
                    books[i].returnBook();
                    cout << "\nBook Returned Successfully!\n";
                }
                return;
            }
        }

        cout << "\nBook Not Found!\n";
    }
};

int main()
{
    string username, password;

    cout << "===== LIBRARY MANAGEMENT SYSTEM =====\n";

    cout << "\nAdmin Login\n";

    cout << "Username: ";
    cin >> username;

    cout << "Password: ";
    cin >> password;

    if (username != "admin" || password != "1234")
    {
        cout << "\nInvalid Login!";
        return 0;
    }

    Library lib;
    int choice;

    do
    {
        cout << "\n\n===== MAIN MENU =====";
        cout << "\n1. Add Book";
        cout << "\n2. Display Books";
        cout << "\n3. Search Book";
        cout << "\n4. Delete Book";
        cout << "\n5. Issue Book";
        cout << "\n6. Return Book";
        cout << "\n7. Exit";

        cout << "\n\nEnter Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            lib.addBook();
            break;

        case 2:
            lib.displayBooks();
            break;

        case 3:
            lib.searchBook();
            break;

        case 4:
            lib.deleteBook();
            break;

        case 5:
            lib.issueBook();
            break;

        case 6:
            lib.returnBook();
            break;

        case 7:
            cout << "\nThank You!\n";
            break;

        default:
            cout << "\nInvalid Choice!";
        }

    } while (choice != 7);

    return 0;
}