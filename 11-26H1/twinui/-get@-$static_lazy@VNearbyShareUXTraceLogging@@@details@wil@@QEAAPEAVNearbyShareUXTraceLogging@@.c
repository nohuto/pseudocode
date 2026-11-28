/*
 * XREFs of ?get@?$static_lazy@VNearbyShareUXTraceLogging@@@details@wil@@QEAAPEAVNearbyShareUXTraceLogging@@P6AXXZ@Z @ 0x1801FB894
 * Callers:
 *     ?TraceLoggingError@NearbyShareUXTraceLogging@@SAXPEBDZZ @ 0x1801FA794 (-TraceLoggingError@NearbyShareUXTraceLogging@@SAXPEBDZZ.c)
 *     ?TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ @ 0x1801FA7E4 (-TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ.c)
 * Callees:
 *     atexit @ 0x180106418 (atexit.c)
 *     ??1Completer@?$static_lazy@VNearbyShareUXTraceLogging@@@details@wil@@QEAA@XZ @ 0x1801F32F8 (--1Completer@-$static_lazy@VNearbyShareUXTraceLogging@@@details@wil@@QEAA@XZ.c)
 */

__int64 *__fastcall wil::details::static_lazy<NearbyShareUXTraceLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  BOOL v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]
  __int64 *v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = HIDWORD(a1);
  v8 = 0LL;
  v6 = 0;
  if ( __std_init_once_begin_initialize(&`NearbyShareUXTraceLogging::Instance'::`2'::wrapper, 0, &v6, (LPVOID *)&v8)
    && v6 )
  {
    v4 = &`NearbyShareUXTraceLogging::Instance'::`2'::wrapper;
    v8 = &qword_1804E0F88;
    qword_1804E0F90 = 0LL;
    qword_1804E0F88 = (__int64)&TabletModeControllerTelemetry::`vftable';
    byte_1804E0F98 = 0;
    dword_1804E0F9C = 0;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<NearbyShareUXTraceLogging>::Completer::~Completer((__int64)&v4);
  }
  return v8;
}
