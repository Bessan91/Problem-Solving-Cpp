#include <iostream>
using namespace std;

//==============Node Class
class Node
{
public:
    int data;
    Node* next;

    Node(int value)
    {
        data = value;
        next = nullptr;
    }
};
//=========================

// LinkedList Class

class LinkedList
{
private:
    Node* head;

public:
    LinkedList()
    {
        head = nullptr;
    }

    // =========================
    //  Add to First

    void addFirst(int value)
    {
        Node* newNode = new Node(value);

        newNode->next = head;
        head = newNode;
    }


    // =========================
    //  Add to Last
    void addLast(int value)
    {
        Node* newNode = new Node(value);

        if (head == nullptr)
        {
            head = newNode;
            return;
        }

        Node* current = head;

        while (current->next != nullptr)
        {
            current = current->next;
        }

        current->next = newNode;
    }


    // =========================
    // Insert At

    void insertAt(int index, int value)
    {
        if (index < 0)
        {
            cout << "Invalid index!" << endl;
            return;
        }

        if (index == 0)
        {
            addFirst(value);
            return;
        }

        Node* current = head;

        for (int i = 0; i < index - 1; i++)
        {
            if (current == nullptr)
            {
                cout << "Invalid index!" << endl;
                return;
            }

            current = current->next;
        }

        if (current == nullptr)
        {
            cout << "Invalid index!" << endl;
            return;
        }

        Node* newNode = new Node(value);

        newNode->next = current->next;
        current->next = newNode;
    }


    // ==================================
    //  Delete From First

    void deleteFirst()
    {
        if (head == nullptr)
        {
            cout << "List is empty!" << endl;
            return;
        }

        Node* temp = head;

        head = head->next;

        delete temp;
    }


    // =========================
    //  Delete From Last

    void deleteLast()
    {
        if (head == nullptr)
        {
            cout << "List is empty!" << endl;
            return;
        }


        if (head->next == nullptr)
        {
            delete head;
            head = nullptr;
            return;
        }

        Node* current = head;

        while (current->next->next != nullptr)
        {
            current = current->next;
        }

        delete current->next;
        current->next = nullptr;
    }


    // =========================
    //   Delete At
    void deleteAt(int index)
    {
        if (index < 0 || head == nullptr)
        {
            cout << "Invalid index" << endl;
            return;
        }

        if (index == 0)
        {
            deleteFirst();
            return;
        }

        Node* current = head;

        for (int i = 0; i < index - 1; i++)
        {
            if (current == nullptr || current->next == nullptr)
            {
                cout << "Invalid index" << endl;
                return;
            }

            current = current->next;
        }

        if (current->next == nullptr)
        {
            cout << "Invalid index" << endl;
            return;
        }

        Node* temp = current->next;

        current->next = temp->next;

        delete temp;
    }


    // =========================
    //  Get Size

    int getSize()
    {
        int count = 0;

        Node* current = head;

        while (current != nullptr)
        {
            count++;

            current = current->next;
        }

        return count;
    }


    // =========================
    //  Clear

    void clear()
    {
        while (head != nullptr)
        {
            Node* temp = head;

            head = head->next;

            delete temp;
        }
    }


    // =========================
    // Get Sum Elements

    int getSum()
    {
        int sum = 0;

        Node* current = head;

        while (current != nullptr)
        {
            sum += current->data;

            current = current->next;
        }

        return sum;
    }


    // =========================
    //  Get Max Element

    int getMax()
    {
        if (head == nullptr)
        {
            cout << "List is empty!" << endl;
            return -1;
        }

        int maxValue = head->data;

        Node* current = head->next;

        while (current != nullptr)
        {
            if (current->data > maxValue)
            {
                maxValue = current->data;
            }

            current = current->next;
        }

        return maxValue;
    }


    // =========================
    //  Get Min Element

    int getMin()
    {
        if (head == nullptr)
        {
            cout << "List is empty!" << endl;
            return -1;
        }

        int minValue = head->data;

        Node* current = head->next;

        while (current != nullptr)
        {
            if (current->data < minValue)
            {
                minValue = current->data;
            }

            current = current->next;
        }

        return minValue;
    }


    // =========================
    //  Get Frequency

    void getFrequency()
    {
        if (head == nullptr)
        {
            cout << "List is empty!" << endl;
            return;
        }

        Node* current = head;

        while (current != nullptr)
        {
            int count = 0;

            Node* temp = head;


            while (temp != nullptr)
            {
                if (temp->data == current->data)
                {
                    count++;
                }

                temp = temp->next;
            }

            bool alreadyPrinted = false;

            Node* previous = head;

            while (previous != current)
            {
                if (previous->data == current->data)
                {
                    alreadyPrinted = true;
                    break;
                }

                previous = previous->next;
            }

            if (!alreadyPrinted)
            {
                cout << current->data << " -> "
                     << count << endl;
            }

            current = current->next;
        }
    }


    // =========================
    //  Remove Duplicates

    void removeDuplicates()
    {
        Node* current = head;

        while (current != nullptr)
        {
            Node* previous = current;

            Node* temp = current->next;

            while (temp != nullptr)
            {
                if (temp->data == current->data)
                {
                    previous->next = temp->next;

                    delete temp;

                    temp = previous->next;
                }
                else
                {
                    previous = temp;

                    temp = temp->next;
                }
            }

            current = current->next;
        }
    }


    // =========================
    //  Is Sorted

    bool isSorted()
    {
        if (head == nullptr || head->next == nullptr)
        {
            return true;
        }

        Node* current = head;

        while (current->next != nullptr)
        {
            if (current->data > current->next->data)
            {
                return false;
            }

            current = current->next;
        }

        return true;
    }


    // =========================
    //  Get Value At

    int getValueAt(int index)
    {
        if (index < 0)
        {
            return -1;
        }

        Node* current = head;

        for (int i = 0; i < index; i++)
        {
            if (current == nullptr)
            {
                return -1;
            }

            current = current->next;
        }

        if (current == nullptr)
        {
            return -1;
        }

        return current->data;
    }


    // =========================
    //  Get Index Of

    int getIndexOf(int value)
    {
        Node* current = head;

        int index = 0;

        while (current != nullptr)
        {
            if (current->data == value)
            {
                return index;
            }

            current = current->next;

            index++;
        }

        return -1;
    }


    // =========================
    // Print method

    void print()
    {
        Node* current = head;

        while (current != nullptr)
        {
            cout << current->data << " -> ";

            current = current->next;
        }

        cout << "NULL" << endl;
    }



    // Destructor
    // =========================
    ~LinkedList()
    {
        clear();
    }
};


// =========================
// Main
// =========================
int main()
{
    LinkedList list;


    // Add to Last
    list.addLast(10);
    list.addLast(20);
    list.addLast(10);
    list.addLast(30);
    list.addLast(20);

    cout << "Original List: ";
    list.print();


    // Get Size
    cout << "\nSize = "
         << list.getSize()
         << endl;


    // Get Sum
    cout << "Sum = "
         << list.getSum()
         << endl;


    // Get Max
    cout << "Max = "
         << list.getMax()
         << endl;


    // Get Min
    cout << "Min = "
         << list.getMin()
         << endl;


    // Frequency
    cout << "\nFrequency:" << endl;

    list.getFrequency();


    // Get Index Of
    cout << "\nIndex of 30 = "
         << list.getIndexOf(30)
         << endl;


    // Get Value At
    cout << "Value at index 2 = "
         << list.getValueAt(2)
         << endl;


    // Is Sorted
    cout << "\nIs Sorted? ";

    if (list.isSorted())
        cout << "Yes" << endl;
    else
        cout << "No" << endl;


    // Insert At
    cout << "\nAfter insertAt(1, 99):" << endl;

    list.insertAt(1, 99);

    list.print();


    // Delete At
    cout << "\nAfter deleteAt(1):" << endl;

    list.deleteAt(1);

    list.print();


    // Add First
    cout << "\nAfter addFirst(5):" << endl;

    list.addFirst(5);

    list.print();


    // Delete First
    cout << "\nAfter deleteFirst():" << endl;

    list.deleteFirst();

    list.print();


    // Delete Last
    cout << "\nAfter deleteLast():" << endl;

    list.deleteLast();

    list.print();


    // Remove Duplicates
    cout << "\nAfter removeDuplicates():" << endl;

    list.removeDuplicates();

    list.print();


    // Check Sorted Again
    cout << "\nIs Sorted after removing duplicates? ";

    if (list.isSorted())
        cout << "Yes" << endl;
    else
        cout << "No" << endl;


    // Clear
    cout << "\nAfter clear():" << endl;

    list.clear();

    list.print();


    return 0;
}
