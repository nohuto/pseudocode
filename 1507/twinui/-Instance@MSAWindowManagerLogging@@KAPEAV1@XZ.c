/*
 * XREFs of ?Instance@MSAWindowManagerLogging@@KAPEAV1@XZ @ 0x1800D78D0
 * Callers:
 *     ??1Completer@?$static_lazy@VMSAWindowManagerTelemetry@@@details@wil@@QEAA@XZ @ 0x1800D7860 (--1Completer@-$static_lazy@VMSAWindowManagerTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18006F8A0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

struct MSAWindowManagerLogging *MSAWindowManagerLogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`MSAWindowManagerLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `MSAWindowManagerLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`MSAWindowManagerLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`MSAWindowManagerLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1807302F0;
    qword_1807302F0[0] = &BackTelemetry::`vftable';
    qword_180730308 = (__int64)&`MSAWindowManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1807302F0,
      (const struct _TlgProvider_t *const)&`MSAWindowManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`MSAWindowManagerLogging::Instance'::`2'::wrapper, 0, qword_1807302F0);
  }
  return (struct MSAWindowManagerLogging *)Context;
}
