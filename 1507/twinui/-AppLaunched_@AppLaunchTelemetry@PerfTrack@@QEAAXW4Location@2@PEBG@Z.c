/*
 * XREFs of ?AppLaunched_@AppLaunchTelemetry@PerfTrack@@QEAAXW4Location@2@PEBG@Z @ 0x18056502C
 * Callers:
 *     ?AppLaunch_@CLauncherTelemetry@@QEAAXPEBG0I@Z @ 0x180564EF8 (-AppLaunch_@CLauncherTelemetry@@QEAAXPEBG0I@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?Instance@AppLaunchTelemetry@PerfTrack@@KAPEAV12@XZ @ 0x1805650EC (-Instance@AppLaunchTelemetry@PerfTrack@@KAPEAV12@XZ.c)
 */

char __fastcall PerfTrack::AppLaunchTelemetry::AppLaunched_(__int64 a1, int a2, const WCHAR *a3)
{
  struct PerfTrack::AppLaunchTelemetry *v5; // rax
  TraceLoggingHProvider v6; // r10
  UINT32 cData; // r11d
  int v9; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v11; // [rsp+60h] [rbp-38h]
  int v12; // [rsp+68h] [rbp-30h]
  int v13; // [rsp+6Ch] [rbp-2Ch]
  _BYTE v14[16]; // [rsp+70h] [rbp-28h] BYREF

  v5 = PerfTrack::AppLaunchTelemetry::Instance();
  if ( **((_DWORD **)v5 + 1) > 5u )
  {
    LOBYTE(v5) = TlgKeywordOn(*((TraceLoggingHProvider *)v5 + 1), 0x400000000000uLL);
    if ( (_BYTE)v5 )
    {
      v13 = 0;
      v11 = &v9;
      v12 = 4;
      v9 = a2;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, a3);
      LOBYTE(v5) = TlgWrite(v6, &unk_18062F0C1, 0LL, 0LL, cData, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v5;
}
