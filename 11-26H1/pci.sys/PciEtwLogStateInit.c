/*
 * XREFs of PciEtwLogStateInit
 * Callers:
 *     PciAddDevice
 *     PciProcessNewDevice
 *     PciRcecAddDevice
 * Callees:
 *     PciEtwLogStateChange
 */

void __fastcall PciEtwLogStateInit(int *a1)
{
  PciEtwLogStateChange(a1, 6, 0, 0);
}
