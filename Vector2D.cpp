#include <iostream>
#include <cmath>
using namespace std;

class Vector2D {
private:
    double x;
    double y;

public:
    Vector2D(double _x = 0, double _y = 0) : x(_x), y(_y) {}

    inline double magnitud() const {
        return sqrt(x * x + y * y);
    }

    void mostrar() const {
        cout << "(" << x << ", " << y << ")" << endl;
    }

    Vector2D operator+(const Vector2D& otro) const {
        return Vector2D(x + otro.x, y + otro.y);
    }

    friend double productoPunto(const Vector2D& v1, const Vector2D& v2);
};

double productoPunto(const Vector2D& v1, const Vector2D& v2) {
    return v1.x * v2.x + v1.y * v2.y;
}

int main() {
    Vector2D v1(4, 9);
    Vector2D v2(1, 2);

    cout << "Vector v1: ";
    v1.mostrar();
    cout << "Vector v2: ";
    v2.mostrar();

    cout << "Magnitud de v1: " << v1.magnitud() << endl;

    double producto = productoPunto(v1, v2);
    cout << "Producto punto: " << producto << endl;

    Vector2D suma = v1 + v2;
    cout << "Suma: ";
    suma.mostrar();

    auto superaUmbral = [](const Vector2D& v, double umbral) { //funcion lambda
        return v.magnitud() > umbral;
    };

    double umbral = 5.0; //ponemos un umbral de prueba
    cout << "v1 supera el umbral " << umbral << "? "
         << (superaUmbral(v1, umbral) ? "si" : "no") << endl;

    return 0;
}