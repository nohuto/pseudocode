/*
 * XREFs of ?Instance@ShellLauncherLogging@@KAPEAV1@XZ @ 0x1800BA0E0
 * Callers:
 *     ??1Completer@?$static_lazy@VOneStartTelemetry@@@details@wil@@QEAA@XZ @ 0x1800BA070 (--1Completer@-$static_lazy@VOneStartTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18006F8A0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

struct ShellLauncherLogging *ShellLauncherLogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`ShellLauncherLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `ShellLauncherLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`ShellLauncherLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`ShellLauncherLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_18072FA38;
    qword_18072FA38[0] = &BackTelemetry::`vftable';
    qword_18072FA50 = (__int64)&`ShellLauncherLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_18072FA38,
      (const struct _TlgProvider_t *const)&`ShellLauncherLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`ShellLauncherLogging::Instance'::`2'::wrapper, 0, qword_18072FA38);
  }
  return (struct ShellLauncherLogging *)Context;
}
