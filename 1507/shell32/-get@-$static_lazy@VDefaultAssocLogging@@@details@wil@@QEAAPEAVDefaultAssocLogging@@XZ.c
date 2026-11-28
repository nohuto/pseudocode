/*
 * XREFs of ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@XZ @ 0x1802589A8
 * Callers:
 *     ?Create@DefaultAssocTelemetry@@IEAAXXZ @ 0x180255B08 (-Create@DefaultAssocTelemetry@@IEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180044E14 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

LPVOID wil::details::static_lazy<DefaultAssocLogging>::get()
{
  void *v0; // r8
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`DefaultAssocLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1807180D0;
    qword_1807180D0[0] = &DefaultAssocLogging::`vftable';
    qword_1807180E8 = (__int64)&`DefaultAssocLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1807180D0,
      (const struct _TlgProvider_t *)&`DefaultAssocLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`DefaultAssocLogging::Instance'::`2'::wrapper, 0, qword_1807180D0);
  }
  return Context;
}
