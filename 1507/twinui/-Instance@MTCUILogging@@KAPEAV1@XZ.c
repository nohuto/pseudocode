/*
 * XREFs of ?Instance@MTCUILogging@@KAPEAV1@XZ @ 0x1805051A0
 * Callers:
 *     ??1Completer@?$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ @ 0x180504220 (--1Completer@-$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18006F8A0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

struct MTCUILogging *MTCUILogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`MTCUILogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `MTCUILogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`MTCUILogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`MTCUILogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1807308F0;
    qword_1807308F0[0] = &QuickConnectLoggingProvider::`vftable';
    qword_180730908 = (__int64)&`MTCUILogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1807308F0,
      (const struct _TlgProvider_t *const)&`MTCUILogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`MTCUILogging::Instance'::`2'::wrapper, 0, qword_1807308F0);
  }
  return (struct MTCUILogging *)Context;
}
