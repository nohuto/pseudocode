/*
 * XREFs of PciReadNextARIFunctionRaw @ 0x140029D5C
 * Callers:
 *     PciPreScanNextPopulatedSlot @ 0x1400A84AC (PciPreScanNextPopulatedSlot.c)
 * Callees:
 *     PciFindExtCapOffsetRaw @ 0x140002E5C (PciFindExtCapOffsetRaw.c)
 *     PciReadConfigRaw @ 0x1400033D4 (PciReadConfigRaw.c)
 */

__int64 __fastcall PciReadNextARIFunctionRaw(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 result; // rax
  unsigned __int16 v7; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0;
  result = PciFindExtCapOffsetRaw(a1, a2, a3, 14, 0LL);
  if ( (_DWORD)result )
  {
    PciReadConfigRaw(a1, a2, a3, (__int64)&v7, result + 4, 2);
    return HIBYTE(v7);
  }
  return result;
}
