#pragma once
#include <box2d.h>

class PhysicsObject;

class Mechanism {
public:
    int tipoEscena;

    // Escena 1 (Única Escena Activa del Proyecto)
    PhysicsObject* platform; // Puente gris (DistanceJoint)
    PhysicsObject* lever;    // Bloque  rojo (PrismaticJoint)

    Mechanism(b2World& world, b2Body* ground, int escena);
    ~Mechanism();
    void Draw();
};