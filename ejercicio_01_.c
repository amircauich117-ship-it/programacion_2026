#include <iostream>
#include <string>
using namespace std;

class Estudiante {
private:
    string nombre;
    string codigo;
    int edad;
    float promedio;
    bool activo;

public:
    // Constructor por defecto
    Estudiante() {
        nombre = "";
        codigo = "";
        edad = 0;
        promedio = 0;
        activo = false;
    }

    // Constructor con datos
    Estudiante(string n, string c, int e, float p, bool a) {
        nombre = n;
        codigo = c;
        edad = e;
        promedio = p;
        activo = a;
    }

    // Setters
    void setNombre(string n) {
        nombre = n;
    }

    void setCodigo(string c) {
        codigo = c;
    }

    void setEdad(int e) {
        edad = e;
    }

    void setPromedio(float p) {
        if (p >= 0 && p <= 10) {
            promedio = p;
        } else {
            cout << "Error: promedio invalido" << endl;
        }
    }

    void setActivo(bool a) {
        activo = a;
    }

    // Getters
    string getNombre() {
        return nombre;
    }

    string getCodigo() {
        return codigo;
    }

    int getEdad() {
        return edad;
    }

    float getPromedio() {
        return promedio;
    }

    bool getActivo() {
        return activo;
    }

    // Mostrar datos
    void mostrarDatos() {
        cout << "Nombre: " << nombre << endl;
        cout << "Codigo: " << codigo << endl;
        cout << "Edad: " << edad << " años" << endl;
        cout << "Promedio: " << promedio << endl;

        if (activo == true) {
            cout << "Estado: Activo" << endl;
        } else {
            cout << "Estado: Inactivo" << endl;
        }
    }

    // Subir edad
    void subirEdad() {
        edad = edad + 1;
    }

    // Estado academico
    void estadoAcademico() {
        if (promedio >= 9) {
            cout << "Estado academico: Excelente" << endl;
        } else if (promedio >= 8) {
            cout << "Estado academico: Muy Bueno" << endl;
        } else if (promedio >= 7) {
            cout << "Estado academico: Bueno" << endl;
        } else if (promedio >= 6) {
            cout << "Estado academico: Regular" << endl;
        } else {
            cout << "Estado academico: Necesita mejorar" << endl;
        }
    }
};

int main() {

    cout << "=== Sistema de Estudiantes ===" << endl << endl;

    Estudiante e1;

    cout << "Estudiante 1:" << endl;
    e1.mostrarDatos();
    cout << endl;

    e1.setNombre("Maria Garcia");
    e1.setCodigo("EST001");
    e1.setEdad(20);
    e1.setPromedio(9.2);
    e1.setActivo(true);

    cout << "Estudiante 1 actualizado:" << endl;
    e1.mostrarDatos();
    e1.estadoAcademico();
    cout << endl;

    Estudiante e2("Juan Perez", "EST002", 22, 7.5, true);

    cout << "Estudiante 2:" << endl;
    e2.mostrarDatos();
    e2.estadoAcademico();
    cout << endl;

    cout << "Subiendo edad del estudiante 2" << endl;
    e2.subirEdad();
    cout << "Nueva edad: " << e2.getEdad() << endl << endl;

    cout << "Probando promedio incorrecto" << endl;
    e2.setPromedio(15);
    cout << "Promedio actual: " << e2.getPromedio() << endl;

    return 0;
}
