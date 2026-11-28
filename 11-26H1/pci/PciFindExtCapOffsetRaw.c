/*
 * XREFs of PciFindExtCapOffsetRaw @ 0x140002E5C
 * Callers:
 *     PciSriovBusNumbersRaw @ 0x140002824 (PciSriovBusNumbersRaw.c)
 *     PciBus_RetireChildPowerIrps @ 0x140002F50 (PciBus_RetireChildPowerIrps.c)
 *     PciIsDeviceThunderboltRaw @ 0x140025494 (PciIsDeviceThunderboltRaw.c)
 *     PciReadNextARIFunctionRaw @ 0x140029D5C (PciReadNextARIFunctionRaw.c)
 *     PciTryEnableBridgeARIRaw @ 0x140029DD4 (PciTryEnableBridgeARIRaw.c)
 * Callees:
 *     PciFindCapOffsetRaw @ 0x140003254 (PciFindCapOffsetRaw.c)
 *     PciReadConfigRaw @ 0x1400033D4 (PciReadConfigRaw.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciFindExtCapOffsetRaw(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int16 a4,
        unsigned __int8 (__fastcall *a5)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, int))
{
  unsigned int i; // edi

  if ( !(unsigned int)PciFindCapOffsetRaw(a1, a2, a3, 16) )
    return 0LL;
  for ( i = 256; i; i = 0 )
  {
    if ( i - 256 > 0xEFC )
      return 0;
    PciReadConfigRaw(a1, a2);
    if ( !a4 && (!a5 || a5(a1, a2, a3, i, 0LL, 4)) )
      return i;
  }
  return i;
}
