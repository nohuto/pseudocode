/*
 * XREFs of PciIsDeviceThunderboltRaw @ 0x140025494
 * Callers:
 *     PciPreScanAllocateBridgeRaw @ 0x1400A39F8 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     PciFindExtCapOffsetRaw @ 0x140002E5C (PciFindExtCapOffsetRaw.c)
 *     PciReadConfigRaw @ 0x1400033D4 (PciReadConfigRaw.c)
 */

bool __fastcall PciIsDeviceThunderboltRaw(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int16 v7; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0;
  PciReadConfigRaw(a1, a2, a3, (__int64)&v7, 0, 2);
  return (v7 == -32634 || v7 == 5140)
      && (unsigned int)PciFindExtCapOffsetRaw(
                         a1,
                         a2,
                         a3,
                         11,
                         (unsigned __int8 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, int))PciFindIntelTbVsecCallback) != 0;
}
