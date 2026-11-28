/*
 * XREFs of PciIsDevicePresentRaw @ 0x1C000F980
 * Callers:
 *     PciNextPopulatedSlot @ 0x1C00475B4 (PciNextPopulatedSlot.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C000FB30 (PciReadConfigRaw.c)
 */

bool __fastcall PciIsDevicePresentRaw(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v4; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  PciReadConfigRaw(a1, a2, a3, &v4, 0, 2);
  return (unsigned __int16)(v4 - 1) <= 0xFFFDu;
}
