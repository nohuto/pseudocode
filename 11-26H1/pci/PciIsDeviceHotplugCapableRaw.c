/*
 * XREFs of PciIsDeviceHotplugCapableRaw @ 0x140002960
 * Callers:
 *     PciPreScanAllocateBridgeRaw @ 0x1400A39F8 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1400033D4 (PciReadConfigRaw.c)
 */

char __fastcall PciIsDeviceHotplugCapableRaw(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  if ( a4 )
    PciReadConfigRaw(a1, a2);
  return 0;
}
