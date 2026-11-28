/*
 * XREFs of PciEtwLogStateInit @ 0x14003088C
 * Callers:
 *     PciAddDevice @ 0x1400732C0 (PciAddDevice.c)
 *     PciRcecAddDevice @ 0x14008827C (PciRcecAddDevice.c)
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 * Callees:
 *     PciEtwLogStateChange @ 0x140023DFC (PciEtwLogStateChange.c)
 */

void __fastcall PciEtwLogStateInit(int *a1)
{
  PciEtwLogStateChange(a1, 6u, 0, 0);
}
