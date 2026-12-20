#pragma once
#include <opxy/ui/MachineScreen.hpp>
#include <opxy_generated/matrixy/parameters.hpp>
#include <opxy/ui/Drawing.hpp>

namespace matrixy {
// Matches resources.display in definition.json: paths, points, nodes, texts, palette.
// Paths 0-1 are the row wires, 2 the column wires, 3 the frame; then pins and rings.
// One attractor per pin. Positions are Q10 cells; times Q10 seconds.
struct Attractor {
    opxy::i32 x, y, strength, pop, still;
    opxy::u32 wx, wy, lx, ly;
};
struct DisplayState {
    Attractor pins[3];
    opxy::i32 time, swell;
    opxy::u32 serial, track, initialized;
};
}
