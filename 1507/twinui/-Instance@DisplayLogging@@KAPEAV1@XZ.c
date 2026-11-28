/*
 * XREFs of ?Instance@DisplayLogging@@KAPEAV1@XZ @ 0x1805A1B0C
 * Callers:
 *     ??1Completer@?$static_lazy@VDisplayTelemetry@@@details@wil@@QEAA@XZ @ 0x1805A15D4 (--1Completer@-$static_lazy@VDisplayTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QEAAXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_CHANGE_SOURCE@@@Z @ 0x1805A2560 (-TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QEAAXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_C.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18006F8A0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

struct DisplayLogging *DisplayLogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`DisplayLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `DisplayLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`DisplayLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`DisplayLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180730DD0;
    qword_180730DD0[0] = &QuickConnectLoggingProvider::`vftable';
    qword_180730DE8 = (__int64)&`DisplayLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180730DD0,
      (const struct _TlgProvider_t *const)&`DisplayLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`DisplayLogging::Instance'::`2'::wrapper, 0, qword_180730DD0);
  }
  return (struct DisplayLogging *)Context;
}
