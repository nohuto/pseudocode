/*
 * XREFs of PciFindExtCapOffsetRaw @ 0x1C000F818
 * Callers:
 *     PciReadNextARIFunctionRaw @ 0x1C000FBC4 (PciReadNextARIFunctionRaw.c)
 *     PciSriovBusNumbersRaw @ 0x1C000FC20 (PciSriovBusNumbersRaw.c)
 *     PciTryEnableBridgeARIRaw @ 0x1C000FD54 (PciTryEnableBridgeARIRaw.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C000FB30 (PciReadConfigRaw.c)
 */

__int64 __fastcall PciFindExtCapOffsetRaw(__int64 a1, unsigned int a2, __int64 a3, __int16 a4, int a5)
{
  unsigned int v8; // ebx
  unsigned int v10; // [rsp+50h] [rbp+18h]

  v10 = a3;
  v8 = 256;
  while ( v8 - 256 <= 0xEFC )
  {
    if ( (v8 & 3) != 0 )
      break;
    PciReadConfigRaw(a1, a2, a3, &a5, v8, 4);
    if ( (_WORD)a5 == 0xFFFF )
      break;
    if ( (_WORD)a5 == a4 )
      return v8;
    v8 = HIWORD(a5) >> 4;
    if ( !v8 )
      return v8;
    a3 = v10;
  }
  return 0;
}
