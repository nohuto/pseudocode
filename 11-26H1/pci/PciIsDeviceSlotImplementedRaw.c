/*
 * XREFs of PciIsDeviceSlotImplementedRaw @ 0x140025F68
 * Callers:
 *     PciPreScanAllocateBridgeRaw @ 0x1400A39F8 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1400033D4 (PciReadConfigRaw.c)
 */

char __fastcall PciIsDeviceSlotImplementedRaw(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  __int16 v4; // cx
  __int16 v6; // [rsp+58h] [rbp+20h] BYREF

  v6 = 0;
  if ( a4
    && ((PciReadConfigRaw(a1, a2, a3, (__int64)&v6, a4 + 2, 2), v4 = (unsigned __int8)v6 >> 4, v4 == 4) || v4 == 6) )
  {
    return HIBYTE(v6) & 1;
  }
  else
  {
    return 0;
  }
}
