#include <iostream>
// `iostream` provee `std::cout`, `std::cin` y `std::endl`.
// Es parte de la biblioteca estándar de C++ para entrada/salida.
using namespace std; // Para evitar escribir `std::` en cada uso (útil en ejemplos didácticos).

// -----------------------------
// Sintaxis básica y tipos
// -----------------------------
// Tipos básicos comunes: `int`, `double`, `char`, `bool`, `string` (desde <string> o vía iostream).
// Variables: declaración y asignación
// int x = 5;    // entero
// double y = 3.14; // real
// bool flag = true; // booleano

// -----------------------------
// Funciones (definición y llamada)
// -----------------------------
// Una función simple:
// void saludar() {
//     cout << "Hola" << endl;
// }
// Llamada: saludar();

// -----------------------------
// Estructuras de control
// -----------------------------
// if (condición) { ... } else { ... }
// for (int i = 0; i < n; ++i) { ... }
// while (condición) { ... }

// -----------------------------
// Clases y objetos: definición básica
// -----------------------------
class Persona {
protected:
    // Atributos (encapsulación básica: protected permite acceso desde subclases)
    string nombre;
    int edad;
public:
    // Constructor: inicializa los atributos al crear el objeto
    Persona(string n, int e) : nombre(n), edad(e) {}

    // Método público: accesible desde fuera de la clase
    void mostrar() {
        cout << "Nombre: " << nombre << ", Edad: " << edad << endl;
    }
};

// -----------------------------
// Herencia: una clase puede derivar de otra
// `Estudiante` hereda de `Persona` y reutiliza su comportamiento
// -----------------------------
class Estudiante : public Persona {
private:
    // Atributo específico de Estudiante
    string carrera;
public:
    // Constructor de la subclase: debe llamar al constructor de la clase base
    Estudiante(string n, int e, string c) : Persona(n, e), carrera(c) {}

    // Nuevo método que muestra la información del estudiante
    void mostrarEstudiante() {
        // Reutiliza el método `mostrar()` definido en la clase base `Persona`
        mostrar();
        cout << "Carrera: " << carrera << endl;
    }
};

// -----------------------------
// `main`: punto de entrada del programa
// -----------------------------
int main() {
    // Crear un objeto Estudiante (instancia de la clase)
    Estudiante e1("Juan", 20, "Ingeniería");

    // Llamar a un método del objeto
    e1.mostrarEstudiante();

    // Ejemplos rápidos de estructuras de control y funciones:
    // if
    if (e1/* ejemplo: siempre true cuando el objeto existe */)
    {
        // Nota: no se puede usar el objeto directamente como condición booleana
        // esto es solo una anotación para hablar con el alumno. En la práctica
        // se usarían condiciones concretas como `e1.edad > 18` si `edad` fuera público.
    }

    // for
    for (int i = 0; i < 3; ++i) {
        cout << "Iteración for: " << i << endl;
    }

    // while
    int contador = 2;
    while (contador > 0) {
        cout << "While contador: " << contador << endl;
        --contador;
    }

    return 0; // Indica al sistema operativo que el programa terminó correctamente
}
