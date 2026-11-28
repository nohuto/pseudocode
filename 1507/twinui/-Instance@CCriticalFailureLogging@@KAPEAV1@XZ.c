/*
 * XREFs of ?Instance@CCriticalFailureLogging@@KAPEAV1@XZ @ 0x18051AB58
 * Callers:
 *     ??1Completer@?$static_lazy@VCCriticalFailureTelemetry@@@details@wil@@QEAA@XZ @ 0x18051A9E4 (--1Completer@-$static_lazy@VCCriticalFailureTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18006F8A0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     InitOnceComplete_0 @ 0x18013B236 (InitOnceComplete_0.c)
 *     InitOnceBeginInitialize_0 @ 0x18013B2FC (InitOnceBeginInitialize_0.c)
 */

struct CCriticalFailureLogging *CCriticalFailureLogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`CCriticalFailureLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CCriticalFailureLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`CCriticalFailureLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize_0(&`CCriticalFailureLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180730D20;
    qword_180730D20[0] = &QuickConnectLoggingProvider::`vftable';
    qword_180730D38 = (__int64)&`CCriticalFailureLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180730D20,
      (const struct _TlgProvider_t *const)&`CCriticalFailureLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete_0(&`CCriticalFailureLogging::Instance'::`2'::wrapper, 0, qword_180730D20);
  }
  return (struct CCriticalFailureLogging *)Context;
}
