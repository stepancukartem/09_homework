#include <iostream>
#include "Queue.h"


int main()
{
    Queue<std::string> q;

    q.push("A", 3);
    q.push("B", 5);
    q.push("C", 2);
    q.push("D", 4);

    cout << "Початкова черга:" << endl;
    q.print();

    cout << "\nВидаляємо елемент з найвищим пріоритетом..." << endl;
    q.pop();

    q.print();

    cout << "\nПоточний перший елемент: " << q.GetItem() << endl;
    cout << "Кількість елементів: " << q.GetN() << endl;

    return 0;
}