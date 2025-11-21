#include <iostream>
#include <string>
using namespace std;

class alumno {
public:
    int idAlum, fechaNaci;
    string nombre, apellido, curp, direccion;
};

class inscripcion {
public:
    int idInscripcion, fecha;
    string estado;
};

class grupo {
public:
    int idGrupo, grado;
    string nomGrupo;
};

class materia {
public:
    int idMateria, creditos;
    string nomMateria;
};

class profesor {
public:
    string nomProfe, apellidoProfe, sexoProfe, tituloUni;
    int edadProfe, numCedula;
};

// ===============================================
// FUNCIÓN PARA LEER SOLO NÚMEROS (SIN BUCLE)
// ===============================================
int leerEntero(string mensaje) {
    int numero;

    while (true) {
        cout << mensaje;
        cin >> numero;

        if (!cin.fail()) return numero;

        cin.clear();
        cin.ignore(1000, '\n');
        cout << "❌ Entrada invalida. Solo numeros.\n";
    }
}

int main() {

    cout << "Sistema de control escolar iniciado correctamente.\n" << endl;

    // ----------------------------------------------
    // 1. CAPTURA DE PROFESORES (2)
    // ----------------------------------------------
    profesor profesores[2];

    cout << "\n--- CAPTURA DE PROFESORES ---\n";
    for (int i = 0; i < 2; i++) {
        cout << "\nProfesor " << i + 1 << endl;

        

        cout << "Nombre: ";
        cin.ignore();
        getline(cin, profesores[i].nomProfe);

        cout << "Apellido: ";
        getline(cin, profesores[i].apellidoProfe);

        cout << "Sexo: ";
        getline(cin, profesores[i].sexoProfe);

        cout << "Titulo universitario: ";
        getline(cin, profesores[i].tituloUni);

        profesores[i].edadProfe = leerEntero("Edad: ");
        profesores[i].numCedula = leerEntero("Cedula profesional (ID): ");
    }

    // ----------------------------------------------
    // 2. CAPTURA DE MATERIAS (3)
    // ----------------------------------------------
    materia materias[3];

    cout << "\n--- CAPTURA DE MATERIAS ---\n";
    for (int i = 0; i < 3; i++) {
        cout << "\nMateria " << i + 1 << endl;

        materias[i].idMateria = leerEntero("ID: ");
        materias[i].creditos = leerEntero("Creditos: ");

        cin.ignore();
        cout << "Nombre de la materia: ";
        getline(cin, materias[i].nomMateria);
    }

    // ----------------------------------------------
    // 3. CAPTURA DE ALUMNOS (2)
    // ----------------------------------------------
    alumno alumnos[2];

    cout << "\n--- CAPTURA DE ALUMNOS ---\n";
    for (int i = 0; i < 2; i++) {
        cout << "\nAlumno " << i + 1 << endl;

        alumnos[i].idAlum = leerEntero("ID: ");
        alumnos[i].fechaNaci = leerEntero("Fecha de nacimiento (AAAAMMDD): ");

        cout << "Nombre: ";
        getline(cin, alumnos[i].nombre);

        cout << "Apellido: ";
        getline(cin, alumnos[i].apellido);

        cout << "CURP: ";
        getline(cin, alumnos[i].curp);

        cout << "Direccion: ";
        getline(cin, alumnos[i].direccion);
    }

    // =====================================================
    //                MENÚ DE CONSULTAS
    // =====================================================
    int opcion;

    do {
        cout << "\n\n=========== MENU DE CONSULTA ===========" << endl;
        cout << "1. Buscar profesor por ID (cedula)" << endl;
        cout << "2. Buscar materia por ID" << endl;
        cout << "3. Buscar alumno por ID" << endl;
        cout << "4. Salir" << endl;

        opcion = leerEntero("Seleccione una opcion: ");

        if (opcion == 1) {
            int id = leerEntero("\nIngrese el ID del profesor (cedula): ");

            bool encontrado = false;
            for (int i = 0; i < 2; i++) {
                if (profesores[i].numCedula == id) {
                    cout << "\n--- Profesor encontrado ---\n";
                    cout << "Nombre: " << profesores[i].nomProfe << endl;
                    cout << "Apellido: " << profesores[i].apellidoProfe << endl;
                    cout << "Sexo: " << profesores[i].sexoProfe << endl;
                    cout << "Titulo: " << profesores[i].tituloUni << endl;
                    cout << "Edad: " << profesores[i].edadProfe << endl;
                    cout << "Cedula: " << profesores[i].numCedula << endl;
                    encontrado = true;
                    break;
                }
            }
            if (!encontrado) cout << "Profesor NO encontrado.\n";

        }
        else if (opcion == 2) {
            int id = leerEntero("\nIngrese ID de la materia: ");

            bool encontrado = false;
            for (int i = 0; i < 3; i++) {
                if (materias[i].idMateria == id) {
                    cout << "\n--- Materia encontrada ---\n";
                    cout << "ID: " << materias[i].idMateria << endl;
                    cout << "Nombre: " << materias[i].nomMateria << endl;
                    cout << "Créditos: " << materias[i].creditos << endl;
                    encontrado = true;
                    break;
                }
            }
            if (!encontrado) cout << "Materia NO encontrada.\n";
        }
        else if (opcion == 3) {
            int id = leerEntero("\nIngrese ID del alumno: ");

            bool encontrado = false;
            for (int i = 0; i < 2; i++) {
                if (alumnos[i].idAlum == id) {
                    cout << "\n--- Alumno encontrado ---\n";
                    cout << "ID: " << alumnos[i].idAlum << endl;
                    cout << "Nombre: " << alumnos[i].nombre << endl;
                    cout << "Apellido: " << alumnos[i].apellido << endl;
                    cout << "Fecha nacimiento: " << alumnos[i].fechaNaci << endl;
                    cout << "CURP: " << alumnos[i].curp << endl;
                    cout << "Direccion: " << alumnos[i].direccion << endl;
                    encontrado = true;
                    break;
                }
            }
            if (!encontrado) cout << "Alumno NO encontrado.\n";
        }

    } while (opcion != 4);

    return 0;
}