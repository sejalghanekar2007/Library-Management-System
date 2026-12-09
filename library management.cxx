
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Book
{
public:
    int bookId;
    string title;
    string author;
    bool issued;

    Book(int id, string t, string a)
    {
        bookId = id;
        title = t;
        author = a;
        issued = false;
    }
};

class Member
{
public:
    int memberId;
    string name;

    Member(int id, string n)
    {
        memberId = id;
        name = n;
    }
};

class Library
{
private:
    vector<Book> books;
    vector<Member> members;

public:
    void addBook()
    {
        int id;
        string title, author;

        cout << "\nEnter Book ID: ";
        cin >> id;

        for (int i = 0; i < books.size(); i++)
        {
            if (books[i].bookId == id)
            {
                cout << "\nBook ID already exists!";
                return;
            }
        }

        cin.ignore();

        cout << "Enter Book Title: ";
        getline(cin, title);

        cout << "Enter Author Name: ";
        getline(cin, author);

        books.push_back(Book(id, title, author));

        cout << "\nBook Added Successfully!";
    }

    void addMember()
    {
        int id;
        string name;

        cout << "\nEnter Member ID: ";
        cin >> id;

        for (int i = 0; i < members.size(); i++)
        {
            if (members[i].memberId == id)
            {
                cout << "\nMember ID already exists!";
                return;
            }
        }

        cin.ignore();

        cout << "Enter Member Name: ";
        getline(cin, name);

        members.push_back(Member(id, name));

        cout << "\nMember Added Successfully!";
    }

    void displayBooks()
    {
        if (books.empty())
        {
            cout << "\nNo Books Available!";
            return;
        }

        cout << "\n----- Book Records -----";

        for (int i = 0; i < books.size(); i++)
        {
            cout << "\n\nBook ID: " << books[i].bookId;
            cout << "\nTitle: " << books[i].title;
            cout << "\nAuthor: " << books[i].author;

            if (books[i].issued)
                cout << "\nStatus: Issued";
            else
                cout << "\nStatus: Available";
        }
    }

    void displayMembers()
    {
        if (members.empty())
        {
            cout << "\nNo Members Available!";
            return;
        }

        cout << "\n----- Member Records -----";

        for (int i = 0; i < members.size(); i++)
        {
            cout << "\n\nMember ID: " << members[i].memberId;
            cout << "\nName: " << members[i].name;
        }
    }

    void issueBook()
    {
        int bookId, memberId;

        cout << "\nEnter Book ID: ";
        cin >> bookId;

        cout << "Enter Member ID: ";
        cin >> memberId;

        int bookIndex = -1;
        int memberIndex = -1;

        for (int i = 0; i < books.size(); i++)
        {
            if (books[i].bookId == bookId)
                bookIndex = i;
        }

        for (int i = 0; i < members.size(); i++)
        {
            if (members[i].memberId == memberId)
                memberIndex = i;
        }

        if (bookIndex == -1)
        {
            cout << "\nBook Not Found!";
        }
        else if (memberIndex == -1)
        {
            cout << "\nMember Not Found!";
        }
        else if (books[bookIndex].issued)
        {
            cout << "\nBook is Already Issued!";
        }
        else
        {
            books[bookIndex].issued = true;
            cout << "\nBook Issued Successfully!";
        }
    }

    void returnBook()
    {
        int id;

        cout << "\nEnter Book ID to Return: ";
        cin >> id;

        for (int i = 0; i < books.size(); i++)
        {
            if (books[i].bookId == id)
            {
                if (books[i].issued)
                {
                    books[i].issued = false;
                    cout << "\nBook Returned Successfully!";
                }
                else
                {
                    cout << "\nThis Book Was Not Issued!";
                }

                return;
            }
        }

        cout << "\nBook Not Found!";
    }

    void searchBook()
    {
        string search;
        bool found = false;

        cin.ignore();

        cout << "\nEnter Book Title or Author Name: ";
        getline(cin, search);

        for (int i = 0; i < books.size(); i++)
        {
            if (books[i].title.find(search) != string::npos ||
                books[i].author.find(search) != string::npos)
            {
                cout << "\n\nBook ID: " << books[i].bookId;
                cout << "\nTitle: " << books[i].title;
                cout << "\nAuthor: " << books[i].author;

                if (books[i].issued)
                    cout << "\nStatus: Issued";
                else
                    cout << "\nStatus: Available";

                found = true;
            }
        }

        if (!found)
        {
            cout << "\nBook Not Found!";
        }
    }
};

int main()
{
    Library library;
    int choice;

    do
    {
        cout << "\n\n===== LIBRARY MANAGEMENT SYSTEM =====";
        cout << "\n1. Add Book";
        cout << "\n2. Add Member";
        cout << "\n3. Display Books";
        cout << "\n4. Display Members";
        cout << "\n5. Issue Book";
        cout << "\n6. Return Book";
        cout << "\n7. Search Book";
        cout << "\n8. Exit";

        cout << "\n\nEnter Your Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            library.addBook();
            break;

        case 2:
            library.addMember();
            break;

        case 3:
            library.displayBooks();
            break;

        case 4:
            library.displayMembers();
            break;

        case 5:
            library.issueBook();
            break;

        case 6:
            library.returnBook();
            break;

        case 7:
            library.searchBook();
            break;

        case 8:
            cout << "\nThank You!";
            break;

        default:
            cout << "\nInvalid Choice! Try Again.";
        }

    } while (choice != 8);

    return 0;
}
