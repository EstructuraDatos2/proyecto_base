#ifndef ENTITY_H
#define ENTITY_H

typedef struct {
    int x;
    int y;

    int width;
    int height;

    const char* sprite;
    const char* collisionMask;
} Entity;

#endif