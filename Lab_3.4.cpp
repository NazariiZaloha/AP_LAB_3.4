#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double R, x, y;

    
    cout << "Введіть радіус кола " << endl;
    cin >> R;

    cout << "Введіть координати точки x" << endl;
    cin >> x ;
     cout << "Введіть координати точки y" << endl;
    cin >> y ;

    
    if (x >= 0 && y >= 0) {
       
        if (x * x + y * y <= R * R) {
            cout << "Точка потрапляє в зафарбовану область." << endl;
        } else {
            cout << "Точка знаходиться в першому квадранті, але поза межами кола." << endl;
        }
    } else {
        cout << "Точка не потрапляє в зафарбовану область." << endl;
    }

    return 0;
}