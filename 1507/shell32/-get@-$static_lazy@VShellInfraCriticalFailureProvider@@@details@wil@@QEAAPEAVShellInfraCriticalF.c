/*
 * XREFs of ?get@?$static_lazy@VShellInfraCriticalFailureProvider@@@details@wil@@QEAAPEAVShellInfraCriticalFailureProvider@@XZ @ 0x1804BFEB0
 * Callers:
 *     ??$CriticalFailure@AEAIH@ShellInfraCriticalFailureProvider@@SAXAEAI$$QEAH@Z @ 0x1804BE524 (--$CriticalFailure@AEAIH@ShellInfraCriticalFailureProvider@@SAXAEAI$$QEAH@Z.c)
 *     ?Provider@ShellInfraCriticalFailureProvider@@SAQEBU_TlgProvider_t@@XZ @ 0x1804BF250 (-Provider@ShellInfraCriticalFailureProvider@@SAQEBU_TlgProvider_t@@XZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180044E14 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

LPVOID wil::details::static_lazy<ShellInfraCriticalFailureProvider>::get()
{
  void *v0; // r8
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`ShellInfraCriticalFailureProvider::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180718158;
    qword_180718158[0] = &DefaultAssocLogging::`vftable';
    qword_180718170 = (__int64)&`ShellInfraCriticalFailureProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180718158,
      (const struct _TlgProvider_t *)&`ShellInfraCriticalFailureProvider::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`ShellInfraCriticalFailureProvider::Instance'::`2'::wrapper, 0, qword_180718158);
  }
  return Context;
}
