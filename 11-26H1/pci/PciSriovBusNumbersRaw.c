/*
 * XREFs of PciSriovBusNumbersRaw @ 0x140002824
 * Callers:
 *     PciPreScanSubtree @ 0x1400A3DA4 (PciPreScanSubtree.c)
 * Callees:
 *     PciWriteConfigRaw @ 0x140002A18 (PciWriteConfigRaw.c)
 *     PciFindExtCapOffsetRaw @ 0x140002E5C (PciFindExtCapOffsetRaw.c)
 *     PciReadConfigRaw @ 0x1400033D4 (PciReadConfigRaw.c)
 */

__int16 __fastcall PciSriovBusNumbersRaw(__int64 a1, unsigned int a2, unsigned int a3, char a4)
{
  int ExtCapOffsetRaw; // eax
  int v9; // edi
  _WORD v11[2]; // [rsp+30h] [rbp-10h] BYREF
  __int16 v12; // [rsp+34h] [rbp-Ch]
  __int16 v13; // [rsp+38h] [rbp-8h]
  __int16 v14; // [rsp+3Ch] [rbp-4h]

  v14 = 0;
  v11[0] = 0;
  v12 = 0;
  v13 = 0;
  ExtCapOffsetRaw = PciFindExtCapOffsetRaw(a1, a2, a3, 16, 0LL);
  if ( ExtCapOffsetRaw )
  {
    if ( a4 )
    {
      v9 = ExtCapOffsetRaw + 8;
      PciReadConfigRaw(a1, a2);
      v11[0] |= 0x10u;
      PciWriteConfigRaw(a1, a2, a3, v11, v9, 2);
    }
    PciReadConfigRaw(a1, a2);
    PciReadConfigRaw(a1, a2);
    PciReadConfigRaw(a1, a2);
    LOWORD(ExtCapOffsetRaw) = (unsigned __int16)(v14 + v13 * (v12 - 1)) >> 8;
  }
  return ExtCapOffsetRaw;
}
