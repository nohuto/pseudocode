/*
 * XREFs of PciPreScanReconnectDevice
 * Callers:
 *     PciPreScanProbeDeviceBarsWorker
 * Callees:
 *     PciWriteConfigRaw
 *     WPP_RECORDER_SF_DDDdD
 */

char __fastcall PciPreScanReconnectDevice(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int16 a5,
        PVOID AutoLogContext)
{
  unsigned __int8 v6; // bl
  char v7; // di
  __int64 v8; // r8
  __int64 v9; // r9
  _UNKNOWN **v10; // rax
  ULONG_PTR v12; // [rsp+20h] [rbp-38h]
  int v13; // [rsp+20h] [rbp-38h]

  v6 = a3;
  v7 = a2;
  LODWORD(v12) = 4;
  PciWriteConfigRaw(a1, a2, a3, (unsigned __int8 *)&a5, v12, 2u);
  v10 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v10) = PciSkipWppTracing[0];
    if ( !PciSkipWppTracing[0] )
    {
      LOBYTE(v10) = WPP_RECORDER_SF_DDDdD(AutoLogContext, v6 >> 5, v8, v9, v13, v7);
    }
  }
  return (char)v10;
}
