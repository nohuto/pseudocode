/*
 * XREFs of ?Instance@AccessibilityDockLogging@@KAPEAV1@XZ @ 0x1801C0CA4
 * Callers:
 *     ??1Completer@?$static_lazy@VAccessibilityDockTelemetry@@@details@wil@@QEAA@XZ @ 0x1801C06A0 (--1Completer@-$static_lazy@VAccessibilityDockTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18006F8A0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

struct AccessibilityDockLogging *AccessibilityDockLogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`AccessibilityDockLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `AccessibilityDockLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`AccessibilityDockLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`AccessibilityDockLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1807309F0;
    qword_1807309F0[0] = &QuickConnectLoggingProvider::`vftable';
    qword_180730A08 = (__int64)&`AccessibilityDockLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1807309F0,
      (const struct _TlgProvider_t *const)&`AccessibilityDockLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`AccessibilityDockLogging::Instance'::`2'::wrapper, 0, qword_1807309F0);
  }
  return (struct AccessibilityDockLogging *)Context;
}
