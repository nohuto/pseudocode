/*
 * XREFs of ?Instance@AppLaunchTelemetry@PerfTrack@@KAPEAV12@XZ @ 0x1805650EC
 * Callers:
 *     ?AppLaunch_@CLauncherTelemetry@@QEAAXPEBG0I@Z @ 0x180564EF8 (-AppLaunch_@CLauncherTelemetry@@QEAAXPEBG0I@Z.c)
 *     ?AppLaunched_@AppLaunchTelemetry@PerfTrack@@QEAAXW4Location@2@PEBG@Z @ 0x18056502C (-AppLaunched_@AppLaunchTelemetry@PerfTrack@@QEAAXW4Location@2@PEBG@Z.c)
 * Callees:
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     ??1Completer@?$static_lazy@VAppLaunchTelemetry@PerfTrack@@@details@wil@@QEAA@XZ @ 0x180564E88 (--1Completer@-$static_lazy@VAppLaunchTelemetry@PerfTrack@@@details@wil@@QEAA@XZ.c)
 */

struct PerfTrack::AppLaunchTelemetry *PerfTrack::AppLaunchTelemetry::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`PerfTrack::AppLaunchTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `PerfTrack::AppLaunchTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`PerfTrack::AppLaunchTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`PerfTrack::AppLaunchTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180730998;
    v1 = &`PerfTrack::AppLaunchTelemetry::Instance'::`2'::wrapper;
    qword_180730998 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<PerfTrack::AppLaunchTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct PerfTrack::AppLaunchTelemetry *)Context;
}
