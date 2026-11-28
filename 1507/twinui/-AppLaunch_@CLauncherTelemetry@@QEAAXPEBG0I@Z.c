/*
 * XREFs of ?AppLaunch_@CLauncherTelemetry@@QEAAXPEBG0I@Z @ 0x180564EF8
 * Callers:
 *     ?_LogLaunch@LauncherTelemetry@@YAXPEBG0W4Location@1@@Z @ 0x180565434 (-_LogLaunch@LauncherTelemetry@@YAXPEBG0W4Location@1@@Z.c)
 * Callees:
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x18002EB90 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801C0DAC (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?AppLaunched_@AppLaunchTelemetry@PerfTrack@@QEAAXW4Location@2@PEBG@Z @ 0x18056502C (-AppLaunched_@AppLaunchTelemetry@PerfTrack@@QEAAXW4Location@2@PEBG@Z.c)
 *     ?Instance@AppLaunchTelemetry@PerfTrack@@KAPEAV12@XZ @ 0x1805650EC (-Instance@AppLaunchTelemetry@PerfTrack@@KAPEAV12@XZ.c)
 */

void __fastcall CLauncherTelemetry::AppLaunch_(CLauncherTelemetry *this, const WCHAR *a2, const WCHAR *a3, int a4)
{
  struct CLauncherTelemetry *v6; // rax
  TraceLoggingHProvider v7; // r10
  unsigned int v8; // ebx
  wil::TraceLoggingProvider *v9; // rax
  __int64 v10; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v12[16]; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v13[16]; // [rsp+60h] [rbp-38h] BYREF
  int *v14; // [rsp+70h] [rbp-28h]
  int v15; // [rsp+78h] [rbp-20h]
  int v16; // [rsp+7Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  int v18; // [rsp+B8h] [rbp+20h] BYREF

  v18 = a4;
  v6 = CLauncherTelemetry::Instance();
  if ( **((_DWORD **)v6 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v6 + 1), 0x400000000000uLL) )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, a3);
    v16 = 0;
    v14 = &v18;
    v15 = 4;
    TlgWrite(v7, &unk_18062F08B, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( v18 == 3 )
  {
    v8 = 8;
  }
  else if ( v18 == 7 )
  {
    v8 = 9;
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      361LL,
      (__int64)"shell\\inc\\launchertelemetry.h",
      (const char *)0x8000FFFFLL);
    v8 = 0;
  }
  v9 = PerfTrack::AppLaunchTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v9) )
  {
    PerfTrack::AppLaunchTelemetry::Instance();
    PerfTrack::AppLaunchTelemetry::AppLaunched_(v10, v8, a2);
  }
}
