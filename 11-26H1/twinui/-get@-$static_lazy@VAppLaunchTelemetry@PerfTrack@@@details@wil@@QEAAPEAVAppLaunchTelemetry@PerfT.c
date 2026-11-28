/*
 * XREFs of ?get@?$static_lazy@VAppLaunchTelemetry@PerfTrack@@@details@wil@@QEAAPEAVAppLaunchTelemetry@PerfTrack@@P6AXXZ@Z @ 0x180228398
 * Callers:
 *     CortanaHelpers::InvokeStoreCortanaApp @ 0x18021EB1C (CortanaHelpers--InvokeStoreCortanaApp.c)
 * Callees:
 *     atexit @ 0x180106418 (atexit.c)
 *     ??1Completer@?$static_lazy@VAppLaunchTelemetry@PerfTrack@@@details@wil@@QEAA@XZ @ 0x18021D160 (--1Completer@-$static_lazy@VAppLaunchTelemetry@PerfTrack@@@details@wil@@QEAA@XZ.c)
 */

__int64 *__fastcall wil::details::static_lazy<PerfTrack::AppLaunchTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  BOOL v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]
  __int64 *v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = HIDWORD(a1);
  v8 = 0LL;
  v6 = 0;
  if ( __std_init_once_begin_initialize(&`PerfTrack::AppLaunchTelemetry::Instance'::`2'::wrapper, 0, &v6, (LPVOID *)&v8)
    && v6 )
  {
    v4 = &`PerfTrack::AppLaunchTelemetry::Instance'::`2'::wrapper;
    v8 = &qword_1804E10C8;
    qword_1804E10D0 = 0LL;
    qword_1804E10C8 = (__int64)&TabletModeControllerTelemetry::`vftable';
    byte_1804E10D8 = 0;
    dword_1804E10DC = 0;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<PerfTrack::AppLaunchTelemetry>::Completer::~Completer((__int64)&v4);
  }
  return v8;
}
