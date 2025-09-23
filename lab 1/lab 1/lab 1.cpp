
#include <iostream>
using namespace std;

int main()
{
    short h, osn1, osn2;
    cout << "Visota ";
    cin >> h;
    cout << "Osn1: ";
    cin >> osn1;
    cout << "Osn2: ";
    cin >> osn2;
    float ans = (osn1 + osn2) * h / 2.0f;
    cout << ans << endl;
    return 0;
}
// short использую так как значения меньше чем 2^32 по условию
// float использую так как при делении на 2 может получится нецелое число