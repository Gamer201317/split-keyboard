#pragma once

/*
 * Musify split keyboard - LEFT half
 * Hardware basis: left-half-pcb-finished.kicad_pcb + left-half-pcb-finished.kicad_sch
 * Firmware target: QMK / RP2040 (RP2040-Zero)
 *
 * IMPORTANT:
 * This is a pinout header, not a complete flashable QMK keyboard yet.
 * The PCB files show eight matrix nets on GP2..GP9, but the diode return
 * nets and switch grouping need a final electrical/physical matrix map
 * before MATRIX_ROWS/COLS and the keymap can safely be defined.
 */

#define MUSIFY_HALF_LEFT

// RP2040-Zero GPIOs, verified against the schematic symbol pin names.
#define MUSIFY_SPLIT_PIN_A GP0  // PCB net "rp"; TRRS contact R2
#define MUSIFY_SPLIT_PIN_B GP1  // PCB net "2040"; TRRS contact R1

#define MUSIFY_COL0_PIN GP2     // PCB net "collum"
#define MUSIFY_COL1_PIN GP3     // PCB net "collum1"
#define MUSIFY_COL2_PIN GP4     // PCB net "collum2"
#define MUSIFY_COL3_PIN GP5     // PCB net "collu3"
#define MUSIFY_COL4_PIN GP6     // PCB net "collu4"
#define MUSIFY_COL5_PIN GP7     // PCB net "collu5"
#define MUSIFY_COL6_PIN GP8     // PCB net "collu6"
#define MUSIFY_COL7_PIN GP9     // PCB net "collum7"

#define MUSIFY_RGB_PIN GP10     // Through R1 (0603) to SK6812MINI-E DIN

// TRRS: T = 3V3, S = GND, R1 = 2040, R2 = rp.
// Do not hot-plug TRRS while powered: 3V3 is present on the connector.

// TODO before compiling a real keymap:
// 1. Confirm which TRRS data conductor is the QMK split transport.
// 2. Map all switch/diode nets to matrix row/column coordinates.
// 3. Confirm LED count and LED order for this half.
