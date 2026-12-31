/* Puyo Puyo Tsuu, Japanese Rev A cartridge, CRC32 25B7B2AA.
 * The player's original image is the build and launcher input. */
#include "game_spec.h"
#include "genesis_runtime.h"

#include <stddef.h>
#include <stdint.h>

static void puyo2_call_entry_point(void) { recomp_call_addr(0x000200u); }
static void puyo2_call_vblank(void)      { recomp_call_addr(0x0006E6u); }
static void puyo2_call_hblank(void)      { recomp_call_addr(0x000800u); }

const GameSpec g_game_spec = {
    .display_name        = "Puyo Puyo Tsu",
    .short_name          = "PUYO2",
    .expected_rom_crc32  = 0x25B7B2AAu,
    .expected_rom_size   = 0x200000u,
    .call_entry_point    = puyo2_call_entry_point,
    .call_vblank         = puyo2_call_vblank,
    .call_hblank         = puyo2_call_hblank,
    /* Common frame loop: $310 calls WaitForVint, $372 branches back. */
    .resume_main_loop_pc = 0x000314u,
};
