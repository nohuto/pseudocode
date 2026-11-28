/*
 * XREFs of ?Instance@OpenWithLogging@@KAPEAV1@XZ @ 0x1802724CC
 * Callers:
 *     ??1Completer@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAA@XZ @ 0x180271690 (--1Completer@-$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18006F8A0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

struct OpenWithLogging *OpenWithLogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`OpenWithLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `OpenWithLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`OpenWithLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`OpenWithLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180730BF8;
    qword_180730BF8[0] = &QuickConnectLoggingProvider::`vftable';
    qword_180730C10 = (__int64)&`OpenWithLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180730BF8,
      (const struct _TlgProvider_t *const)&`OpenWithLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`OpenWithLogging::Instance'::`2'::wrapper, 0, qword_180730BF8);
  }
  return (struct OpenWithLogging *)Context;
}
