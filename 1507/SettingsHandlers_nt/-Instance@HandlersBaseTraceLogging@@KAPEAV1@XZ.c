/*
 * XREFs of ?Instance@HandlersBaseTraceLogging@@KAPEAV1@XZ @ 0x1800BEA84
 * Callers:
 *     ??1Completer@?$static_lazy@VHandlersBaseTelemetry@@@details@wil@@QEAA@XZ @ 0x1800B8870 (--1Completer@-$static_lazy@VHandlersBaseTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180059B68 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct HandlersBaseTraceLogging *HandlersBaseTraceLogging::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`HandlersBaseTraceLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `HandlersBaseTraceLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`HandlersBaseTraceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`HandlersBaseTraceLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1803759E0;
    qword_1803759E0[0] = &PersonalizeSettingsLogging::`vftable';
    qword_1803759F8 = (__int64)&`HandlersBaseTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1803759E0,
      (const struct _TlgProvider_t *)&`HandlersBaseTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`HandlersBaseTraceLogging::Instance'::`2'::wrapper, 0, qword_1803759E0);
  }
  return (struct HandlersBaseTraceLogging *)Context;
}
