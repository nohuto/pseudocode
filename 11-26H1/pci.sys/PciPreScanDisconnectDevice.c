/*
 * XREFs of PciPreScanDisconnectDevice
 * Callers:
 *     PciPreScanProbeDeviceBarsWorker
 * Callees:
 *     PciReadConfigRaw
 *     PciWriteConfigRaw
 *     WPP_RECORDER_SF_DDDdDd
 */

char __fastcall PciPreScanDisconnectDevice(
        __int64 a1,
        char a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int8 a5,
        unsigned __int8 *a6,
        PVOID AutoLogContext)
{
  unsigned __int8 *v7; // r14
  __int16 v12; // ax
  __int64 v13; // r9
  _UNKNOWN **v14; // rax
  ULONG_PTR v16; // [rsp+20h] [rbp-58h]
  int v17; // [rsp+20h] [rbp-58h]
  __int16 v18; // [rsp+88h] [rbp+10h] BYREF

  v7 = a6;
  PciReadConfigRaw(a1, a3, a4, a6, 4u, 2);
  LODWORD(v16) = 4;
  v12 = *(_WORD *)v7 & 0xFBF8 | 0x400;
  if ( a2 )
  {
    v12 = *(_WORD *)v7 & 0xFBFC | 0x400;
  }
  v18 = v12;
  PciWriteConfigRaw(a1, a3, a4, (unsigned __int8 *)&v18, v16, 2u);
  v14 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v14) = PciSkipWppTracing[0];
    if ( !PciSkipWppTracing[0] )
    {
      LOBYTE(v14) = WPP_RECORDER_SF_DDDdDd(AutoLogContext, a5, (unsigned __int8)a4 >> 5, v13, v17, a3, a4 & 0x1F);
    }
  }
  return (char)v14;
}
