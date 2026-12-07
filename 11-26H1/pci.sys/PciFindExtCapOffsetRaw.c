/*
 * XREFs of PciFindExtCapOffsetRaw
 * Callers:
 *     PciBus_RetireChildPowerIrps
 *     PciIsDeviceThunderboltRaw
 *     PciReadNextARIFunctionRaw
 *     PciSriovBusNumbersRaw
 *     PciTryEnableBridgeARIRaw
 * Callees:
 *     _guard_dispatch_icall
 *     PciFindCapOffsetRaw
 *     PciReadConfigRaw
 */

__int64 __fastcall PciFindExtCapOffsetRaw(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int16 a4,
        unsigned __int8 (__fastcall *a5)(__int64, _QWORD, _QWORD, _QWORD, _QWORD),
        int a6)
{
  unsigned int i; // edi
  char v12; // [rsp+20h] [rbp-18h]
  __int16 v13; // [rsp+28h] [rbp-10h]

  a6 = 0;
  if ( !(unsigned int)PciFindCapOffsetRaw(a1, a2, a3, 16, v12, v13) )
  {
    return 0LL;
  }
  for ( i = 256; i; i = HIWORD(a6) >> 4 )
  {
    if ( i - 256 > 0xEFC )
    {
      return 0;
    }
    if ( (i & 3) != 0 )
    {
      return 0;
    }
    PciReadConfigRaw(a1, a2, a3, (unsigned __int8 *)&a6, i, 4);
    if ( (_WORD)a6 == 0xFFFF )
    {
      return 0;
    }
    if ( (_WORD)a6 == a4 && (!a5 || a5(a1, a2, a3, i, 0LL)) )
    {
      return i;
    }
  }
  return i;
}
