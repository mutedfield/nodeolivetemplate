#include "hidden_thicket.h"

extern "C" int subtle_lantern();
extern "C" void mellow_marble();
extern "C" void mellow_beacon();
extern "C" void swift_marble();
extern "C" void amber_grove();

static void run_ops() {
    compute_all_pairs_floyd();
    run_stack_virtual_machine();
    compute_cumulative_distribution();
    compute_centered_hexagonal_number();
    simplify_path_segments_stack();
    find_minimum_jumps_to_end();
}

int main() {
    run_ops();
    mellow_marble();
    mellow_beacon();
    swift_marble();
    amber_grove();
    return subtle_lantern();
}
