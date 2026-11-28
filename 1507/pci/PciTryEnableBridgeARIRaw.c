/*
 * XREFs of PciTryEnableBridgeARIRaw @ 0x1C000FD54
 * Callers:
 *     PciNextPopulatedSlot @ 0x1C00475B4 (PciNextPopulatedSlot.c)
 * Callees:
 *     PciFindCapOffsetRaw @ 0x1C000F718 (PciFindCapOffsetRaw.c)
 *     PciFindExtCapOffsetRaw @ 0x1C000F818 (PciFindExtCapOffsetRaw.c)
 *     PciReadConfigRaw @ 0x1C000FB30 (PciReadConfigRaw.c)
 *     PciWriteConfigRaw @ 0x1C000FEAC (PciWriteConfigRaw.c)
 */

char __fastcall PciTryEnableBridgeARIRaw(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4, unsigned int a5)
{
  int CapOffsetRaw; // eax
  int v9; // esi
  unsigned int v10; // esi
  int v11; // [rsp+20h] [rbp-28h]
  char v12; // [rsp+20h] [rbp-28h]
  __int16 v13; // [rsp+28h] [rbp-20h]
  _WORD v14[2]; // [rsp+30h] [rbp-18h] BYREF
  _BYTE v15[20]; // [rsp+34h] [rbp-14h] BYREF

  if ( !(unsigned int)PciFindExtCapOffsetRaw(a1, a2, a3, 14, v11) )
    return 0;
  CapOffsetRaw = PciFindCapOffsetRaw(a1, a4, a5, 16, v12, v13);
  v9 = CapOffsetRaw;
  if ( !CapOffsetRaw )
    return 0;
  PciReadConfigRaw(a1, a4, a5, (__int64)v15, CapOffsetRaw + 36, 4);
  if ( (v15[0] & 0x20) == 0 )
    return 0;
  v10 = v9 + 40;
  PciReadConfigRaw(a1, a4, a5, (__int64)v14, v10, 2);
  if ( (v14[0] & 0x20) == 0 )
  {
    v14[0] |= 0x20u;
    PciWriteConfigRaw(a1, a4, a5, v14, v10, 2);
  }
  return 1;
}
