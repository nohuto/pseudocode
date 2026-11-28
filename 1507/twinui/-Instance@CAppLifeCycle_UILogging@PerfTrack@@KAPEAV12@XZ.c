/*
 * XREFs of ?Instance@CAppLifeCycle_UILogging@PerfTrack@@KAPEAV12@XZ @ 0x180565174
 * Callers:
 *     ??1Completer@?$static_lazy@VAppLaunchTelemetry@PerfTrack@@@details@wil@@QEAA@XZ @ 0x180564E88 (--1Completer@-$static_lazy@VAppLaunchTelemetry@PerfTrack@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18006F8A0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

struct PerfTrack::CAppLifeCycle_UILogging *PerfTrack::CAppLifeCycle_UILogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`PerfTrack::CAppLifeCycle_UILogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `PerfTrack::CAppLifeCycle_UILogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`PerfTrack::CAppLifeCycle_UILogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`PerfTrack::CAppLifeCycle_UILogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1807309B8;
    qword_1807309B8[0] = &QuickConnectLoggingProvider::`vftable';
    qword_1807309D0 = (__int64)&`PerfTrack::CAppLifeCycle_UILogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1807309B8,
      (const struct _TlgProvider_t *const)&`PerfTrack::CAppLifeCycle_UILogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`PerfTrack::CAppLifeCycle_UILogging::Instance'::`2'::wrapper, 0, qword_1807309B8);
  }
  return (struct PerfTrack::CAppLifeCycle_UILogging *)Context;
}
