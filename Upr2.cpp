//#include <iostream>
//#include <locale>
//using namespace std;
//
//class Vector2D {
//private:
//    double x, y;
//
//public:
//
//    Vector2D(double x = 0, double y = 0) : x(x), y(y) {}
//
//
//    Vector2D operator+(const Vector2D& other) const {
//        return Vector2D(x + other.x, y + other.y);
//    }
//
//
//    Vector2D operator-(const Vector2D& other) const {
//        return Vector2D(x - other.x, y - other.y);
//    }
//
//
//    bool operator==(const Vector2D& other) const {
//        return (x == other.x && y == other.y);
//    }
//
//
//    friend ostream& operator<<(ostream& os, const Vector2D& v) {
//        os << "(" << v.x << ", " << v.y << ")";
//        return os;
//    }
//};
//
//int main() {
//    setlocale(LC_ALL, "Russian");
//
//    Vector2D a(3, 4);
//    Vector2D b(1, 2);
//
//    cout << "a = " << a << endl;
//    cout << "b = " << b << endl;
//
//    Vector2D sum = a + b;
//    Vector2D diff = a - b;
//
//    cout << "a + b = " << sum << endl;
//    cout << "a - b = " << diff << endl;
//
//    if (a == b)
//        cout << "a ט b נאגםû" << endl;
//    else
//        cout << "a ט b ֵֽ נאגםû" << endl;
//
//    return 0;
//}
