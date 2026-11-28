/*
 * XREFs of ?Instance@StartMenuExperienceLogging@@KAPEAV1@XZ @ 0x1800BA2F0
 * Callers:
 *     ??1Completer@?$static_lazy@VStartMenuExperienceTelemetry@@@details@wil@@QEAA@XZ @ 0x1800BA280 (--1Completer@-$static_lazy@VStartMenuExperienceTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??$InfraFailure@AEA_NAEAJ@StartMenuExperienceTelemetry@@SAXAEA_NAEAJ@Z @ 0x180251DA8 (--$InfraFailure@AEA_NAEAJ@StartMenuExperienceTelemetry@@SAXAEA_NAEAJ@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18006F8A0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

struct StartMenuExperienceLogging *StartMenuExperienceLogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`StartMenuExperienceLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `StartMenuExperienceLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`StartMenuExperienceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`StartMenuExperienceLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_18072F9C0;
    qword_18072F9C0[0] = &BackTelemetry::`vftable';
    qword_18072F9D8 = (__int64)&`StartMenuExperienceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_18072F9C0,
      (const struct _TlgProvider_t *const)&`StartMenuExperienceLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`StartMenuExperienceLogging::Instance'::`2'::wrapper, 0, qword_18072F9C0);
  }
  return (struct StartMenuExperienceLogging *)Context;
}
