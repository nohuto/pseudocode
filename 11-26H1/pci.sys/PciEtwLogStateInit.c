/*
 * XREFs of PciEtwLogStateInit
 * Callers:
 *     PciAddDevice
 *     PciProcessNewDevice
 *     PciRcecAddDevice
 * Callees:
 *     PciEtwLogStateChange
 */

void __fastcall PciEtwLogStateInit(__int64 a1)
{
  PciEtwLogStateChange(a1, 6, 0, 0);
}
