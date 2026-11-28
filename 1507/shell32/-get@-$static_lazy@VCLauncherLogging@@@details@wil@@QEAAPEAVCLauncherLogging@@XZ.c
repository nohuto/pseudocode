/*
 * XREFs of ?get@?$static_lazy@VCLauncherLogging@@@details@wil@@QEAAPEAVCLauncherLogging@@XZ @ 0x180464704
 * Callers:
 *     ?Instance@CLauncherLogging@@KAPEAV1@XZ @ 0x180461B40 (-Instance@CLauncherLogging@@KAPEAV1@XZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180044E14 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

LPVOID wil::details::static_lazy<CLauncherLogging>::get()
{
  void *v0; // r8
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`CLauncherLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180717F38;
    qword_180717F38[0] = &DefaultAssocLogging::`vftable';
    qword_180717F50 = (__int64)&`CLauncherLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180717F38,
      (const struct _TlgProvider_t *)&`CLauncherLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`CLauncherLogging::Instance'::`2'::wrapper, 0, qword_180717F38);
  }
  return Context;
}
