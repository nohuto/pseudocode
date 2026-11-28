/*
 * XREFs of ?Instance@ShellLauncherLogging@@KAPEAV1@XZ @ 0x1805BED14
 * Callers:
 *     ??1Completer@?$static_lazy@VOneStartTelemetry@@@details@wil@@QEAA@XZ @ 0x1805BD3A4 (--1Completer@-$static_lazy@VOneStartTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180044E14 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18015722C (atexit.c)
 */

struct ShellLauncherLogging *ShellLauncherLogging::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`ShellLauncherLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `ShellLauncherLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`ShellLauncherLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`ShellLauncherLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180717FB0;
    qword_180717FB0[0] = &DefaultAssocLogging::`vftable';
    qword_180717FC8 = (__int64)&`ShellLauncherLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180717FB0,
      (const struct _TlgProvider_t *)&`ShellLauncherLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`ShellLauncherLogging::Instance'::`2'::wrapper, 0, qword_180717FB0);
  }
  return (struct ShellLauncherLogging *)Context;
}
