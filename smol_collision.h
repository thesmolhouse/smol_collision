
// MIT No Attribution
// Full text: https://opensource.org/licenses/MIT-0
//
// Copyright 2026 Antônio Ivo da Silva Gomes

#ifndef INCLUDE_SMOL_COLLISION_HEADER
#define INCLUDE_SMOL_COLLISION_HEADER

typedef struct SmolCoordinate {
  float x;
  float y;
} SmolCoordinate;

typedef struct SmolRectBoundary {
  SmolCoordinate lower_bound;
  SmolCoordinate upper_bound;
} SmolRectBoundary;

int smol_collision_aabb_overlap(SmolRectBoundary a, SmolRectBoundary b);

int smol_collision_aabb_point_overlap(SmolRectBoundary a, int x, int y);

#ifdef SMOL_COLLISION_IMPLEMENTATION

int smol_collision_aabb_overlap(SmolRectBoundary a, SmolRectBoundary b) {
  return !(
    b.lower_bound.x > a.upper_bound.x ||
    b.lower_bound.y > a.upper_bound.y ||
    a.lower_bound.x > b.upper_bound.x ||
    a.lower_bound.y > b.upper_bound.y
  );
}

int smol_collision_aabb_point_overlap(SmolRectBoundary a, float x, float y) {
  return !(
    x < a.lower_bound.x ||
    y < a.lower_bound.y ||
    x > a.upper_bound.x ||
    y > a.upper_bound.y
  );
}

#endif // SMOL_COLLISION_IMPLEMENTATION

#endif // INCLUDE_SMOL_COLLISION_HEADER
