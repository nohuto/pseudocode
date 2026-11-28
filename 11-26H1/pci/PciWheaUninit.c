/*
 * XREFs of PciWheaUninit @ 0x14003DAB8
 * Callers:
 *     PciDriverUnload @ 0x140083530 (PciDriverUnload.c)
 * Callees:
 *     <none>
 */

__int64 PciWheaUninit()
{
  return WheaUnconfigureErrorSource(4LL);
}
