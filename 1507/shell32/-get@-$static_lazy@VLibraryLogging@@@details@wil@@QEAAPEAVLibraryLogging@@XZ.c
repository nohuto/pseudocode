/*
 * XREFs of ?get@?$static_lazy@VLibraryLogging@@@details@wil@@QEAAPEAVLibraryLogging@@XZ @ 0x1804CD148
 * Callers:
 *     ?Create@LibraryTelemetry@@IEAAXXZ @ 0x1804CB69C (-Create@LibraryTelemetry@@IEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180044E14 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

LPVOID wil::details::static_lazy<LibraryLogging>::get()
{
  void *v0; // r8
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`LibraryLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180717F80;
    qword_180717F80[0] = &DefaultAssocLogging::`vftable';
    qword_180717F98 = (__int64)&`LibraryLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180717F80,
      (const struct _TlgProvider_t *)&`LibraryLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`LibraryLogging::Instance'::`2'::wrapper, 0, qword_180717F80);
  }
  return Context;
}
