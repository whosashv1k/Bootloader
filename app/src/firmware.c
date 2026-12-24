#include <libopencm3/stm32/rcc.h>

static void rcc_setup(void) {
  rcc_clock_setup_pll(&rcc_hsi_configs[RCC_CLOCK_3V3_84MHZ]);
}
static void gpio_setup(void) {
  gpio_mode_setup
}

int main(void) {
  while (1) {

  }
  return 0;
}
