#include <iostream>
using namespace std;

// Polimorfismo en C++: permite usar una interfaz común (clase base)
// para referirse a objetos de diferentes clases derivadas y que
// ejecuten la implementación correcta en tiempo de ejecución.

class Animal {
public:
    // `virtual` indica que las subclases pueden proporcionar
    // su propia implementación y que la llamada se resuelve
    // dinámicamente (dispatch en tiempo de ejecución).
    virtual void sonido() {  // Método virtual
        cout << "El animal hace un sonido" << endl;
    }
    // Nota para el profesor: si `sonido` no fuera virtual,
    // la llamada a través de un puntero a `Animal` siempre
    // ejecutaría la versión de la clase base (bind estático).
};

class Perro : public Animal {
public:
    // `override` es una anotación que indica la intención de
    // sobrescribir un método virtual de la clase base. Ayuda
    // a que el compilador detecte errores si la firma no coincide.
    void sonido() override {  // Sobrescribe el método
        cout << "El perro ladra" << endl;
    }
};

class Gato : public Animal {
public:
    void sonido() override {
        cout << "El gato maúlla" << endl;
    }
};

int main() {
    // Creamos objetos derivados pero los referenciamos con
    // punteros a la clase base `Animal`. Esto es clave para
    // demostrar polimorfismo en tiempo de ejecución.
    Animal* a1 = new Perro();
    Animal* a2 = new Gato();

    // Aunque los punteros son de tipo `Animal*`, la llamada
    // `sonido()` invoca la versión correcta según el tipo
    // real del objeto (Perro/Gato) gracias a `virtual`.
    a1->sonido(); // El perro ladra
    a2->sonido(); // El gato maúlla

    // Limpieza de memoria: siempre que uses `new`, libera con `delete`.
    delete a1;
    delete a2;
    return 0;
}
