/*
 * XREFs of ?get@?$static_lazy@VProjectionManagerLogging@@@details@wil@@QEAAPEAVProjectionManagerLogging@@P6AXXZ@Z @ 0x1800289FC
 * Callers:
 *     ?Provider@ProjectionManagerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18002886C (-Provider@ProjectionManagerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18002888C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VProjectionManagerLogging@@@details@wil@@QEAA@XZ @ 0x18004D640 (--1Completer@-$static_lazy@VProjectionManagerLogging@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x180106418 (atexit.c)
 */

__int64 *__fastcall wil::details::static_lazy<ProjectionManagerLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  BOOL v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]
  __int64 *v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = HIDWORD(a1);
  v8 = 0LL;
  v6 = 0;
  if ( __std_init_once_begin_initialize(&`ProjectionManagerLogging::Instance'::`2'::wrapper, 0, &v6, (LPVOID *)&v8)
    && v6 )
  {
    v4 = &`ProjectionManagerLogging::Instance'::`2'::wrapper;
    v8 = &qword_1804DFE68;
    qword_1804DFE68 = (__int64)&ImmersiveIconsLogging::`vftable';
    qword_1804DFE70 = 0LL;
    byte_1804DFE78 = 0;
    dword_1804DFE7C = 0;
    qword_1804DFE80 = (__int64)&`ProjectionManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<ProjectionManagerLogging>::Completer::~Completer(&v4);
  }
  return v8;
}
