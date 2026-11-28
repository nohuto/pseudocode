/*
 * XREFs of ?get@?$static_lazy@VAppResolverLogging@@@details@wil@@QEAAPEAVAppResolverLogging@@XZ @ 0x1800B5AF0
 * Callers:
 *     ?Create@AppResolverTelemetry@@IEAAXXZ @ 0x1800B5A00 (-Create@AppResolverTelemetry@@IEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180044E14 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

LPVOID wil::details::static_lazy<AppResolverLogging>::get()
{
  void *v0; // r8
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`AppResolverLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180717428;
    qword_180717428 = &Shell32Logging::`vftable';
    qword_180717440 = (__int64)&`AppResolverLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)&qword_180717428,
      (const struct _TlgProvider_t *)&`AppResolverLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`AppResolverLogging::Instance'::`2'::wrapper, 0, &qword_180717428);
  }
  return Context;
}
