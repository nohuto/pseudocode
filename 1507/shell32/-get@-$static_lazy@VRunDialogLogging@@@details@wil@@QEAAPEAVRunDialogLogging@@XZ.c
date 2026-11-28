/*
 * XREFs of ?get@?$static_lazy@VRunDialogLogging@@@details@wil@@QEAAPEAVRunDialogLogging@@XZ @ 0x180121238
 * Callers:
 *     ?Create@RunDialogLoggingTelemetry@@IEAAXXZ @ 0x1801211CC (-Create@RunDialogLoggingTelemetry@@IEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180044E14 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

LPVOID wil::details::static_lazy<RunDialogLogging>::get()
{
  void *v0; // r8
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`RunDialogLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180717980;
    qword_180717980[0] = &DefaultAssocTelemetry::`vftable';
    qword_180717998 = (__int64)&`RunDialogLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180717980,
      (const struct _TlgProvider_t *)&`RunDialogLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`RunDialogLogging::Instance'::`2'::wrapper, 0, qword_180717980);
  }
  return Context;
}
