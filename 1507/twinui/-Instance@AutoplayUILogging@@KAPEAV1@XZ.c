/*
 * XREFs of ?Instance@AutoplayUILogging@@KAPEAV1@XZ @ 0x1801F2670
 * Callers:
 *     ??$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX$$QEAW4AutoPlayToastAction@0@@Z @ 0x1801F1654 (--$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX.c)
 *     ??1Completer@?$static_lazy@VAutoplayUITelemetry@@@details@wil@@QEAA@XZ @ 0x1801F1AD4 (--1Completer@-$static_lazy@VAutoplayUITelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18006F8A0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

struct AutoplayUILogging *AutoplayUILogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`AutoplayUILogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `AutoplayUILogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`AutoplayUILogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`AutoplayUILogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180730A58;
    qword_180730A58[0] = &QuickConnectLoggingProvider::`vftable';
    qword_180730A70 = (__int64)&`AutoplayUILogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180730A58,
      (const struct _TlgProvider_t *const)&`AutoplayUILogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`AutoplayUILogging::Instance'::`2'::wrapper, 0, qword_180730A58);
  }
  return (struct AutoplayUILogging *)Context;
}
