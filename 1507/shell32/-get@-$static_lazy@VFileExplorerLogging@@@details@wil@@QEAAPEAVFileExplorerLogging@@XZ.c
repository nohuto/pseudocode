/*
 * XREFs of ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@XZ @ 0x180146DAC
 * Callers:
 *     ?Instance@FileExplorerLogging@@KAPEAV1@XZ @ 0x180146D78 (-Instance@FileExplorerLogging@@KAPEAV1@XZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180044E14 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

LPVOID wil::details::static_lazy<FileExplorerLogging>::get()
{
  void *v0; // r8
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`FileExplorerLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180717A18;
    qword_180717A18[0] = &Shell32Logging::`vftable';
    qword_180717A30 = (__int64)&`FileExplorerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180717A18,
      (const struct _TlgProvider_t *)&`FileExplorerLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`FileExplorerLogging::Instance'::`2'::wrapper, 0, qword_180717A18);
  }
  return Context;
}
