#include <iostream>
#include <utility>
#include <queue>


using namespace std;

int main()
{
    // kolejka priorytetowa: para<priorytet, wartosc>
    priority_queue<pair<int,int>> pq;

    while (true) {
        cout << "kolejka priorytetowa\n"
             << "1. Push\n"
             << "2. Pop\n"
             << "3. Size\n"
             << "4. Empty\n"
             << "5. Zakoncz\n"
             << "Wybor: ";

        int wybor;
        cin>>wybor;
        switch (wybor)
        {
        case 1:
                int wartosc, priorytet;
                cout << "Podaj wartosc (int): ";
                cin >> wartosc;
                cout << "Podaj priorytet (int, wieksza liczba = wyzszy priorytet): ";
                cin >> priorytet;
                pq.push(make_pair(priorytet, wartosc));
                cout << "Dodano wartosc " << wartosc << " z priorytetem " << priorytet << "\n";
                break;
        case 2:
                if (pq.empty()) {
                    cout << "Kolejka jest pusta.\n";
                }
                else {
                    pair<int, int> top = pq.top();
                    pq.pop();
                    cout << "Usunieto wartosc " << top.second << " o priorytecie " << top.first << "\n";
                }
                break;
		case 3:
                cout << "Rozmiar kolejki: " << pq.size() << "\n";
                break;
        case 4:
            pq = priority_queue<pair<int, int>>();
                cout <<  "Kolejka zostala usunieta.\n";
                break;
        case 5:
                cout << "Koniec programu.\n";
                return 0;
                break;
        default:
            cout << "Nieprawidlowy wybor.\n";
            break;
        }
        

        system("pause");
        system("cls");
    }

    return 0;
}
