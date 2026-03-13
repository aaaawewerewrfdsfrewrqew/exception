#include <iostream>
#include <stdexcept>

using namespace std;

class Stack
{
    enum { EMPTY = -1 };

    int* arr;
    int size;
    int topIndex;

public:

    Stack(int size) : size(size)
    {
        if (size <= 0)
            throw invalid_argument("Stack size must be positive");

        arr = new int[size];
        topIndex = EMPTY;
    }

    bool IsFull() const
    {
        return topIndex == size - 1;
    }

    bool IsEmpty() const
    {
        return topIndex == EMPTY;
    }

    void Push(int element)
    {
        if (IsFull())
            throw overflow_error("Stack overflow");

        arr[++topIndex] = element;
    }

    int Pop()
    {
        if (IsEmpty())
            throw underflow_error("Stack is empty");

        return arr[topIndex--];
    }

    int Peek() const
    {
        if (IsEmpty())
            throw underflow_error("Stack is empty");

        return arr[topIndex];
    }

    int GetCount() const
    {
        return topIndex + 1;
    }

    void Print() const
    {
        for (int i = 0; i <= topIndex; i++)
            cout << arr[i] << " ";

        cout << endl;
    }

    ~Stack()
    {
        delete[] arr;
    }
};

int main()
{
    try
    {
        Stack st(10);

        st.Push(11);
        st.Push(20);
        st.Push(31);
        st.Push(14);

        st.Print();

        cout << "Last element: " << st.Peek() << endl;

        while (!st.IsEmpty())
        {
            cout << "Element: " << st.Pop() << endl;
        }

        cout << "Size: " << st.GetCount() << endl;

        cout << st.Pop();
    }
    catch (const exception& ex)
    {
        cout << "Exception: " << ex.what() << endl;
    }
}