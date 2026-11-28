/*
 * XREFs of ?Instance@SurfaceHubSettingsEnvironmentLogger@@KAPEAV1@XZ @ 0x18055E3F8
 * Callers:
 *     ??1Completer@?$static_lazy@VCSurfaceHubSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x18055D66C (--1Completer@-$static_lazy@VCSurfaceHubSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?LogMessageInternal@CSurfaceHubSettingsTelemetry@@SAXAEBGPEBD1ZZ @ 0x18055E5F0 (-LogMessageInternal@CSurfaceHubSettingsTelemetry@@SAXAEBGPEBD1ZZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180044E14 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18015722C (atexit.c)
 */

struct SurfaceHubSettingsEnvironmentLogger *SurfaceHubSettingsEnvironmentLogger::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`SurfaceHubSettingsEnvironmentLogger::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `SurfaceHubSettingsEnvironmentLogger::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`SurfaceHubSettingsEnvironmentLogger::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`SurfaceHubSettingsEnvironmentLogger::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_1807181C8;
    qword_1807181C8 = &SurfaceHubSettingsEnvironmentLogger::`vftable';
    qword_1807181E0 = (__int64)&`SurfaceHubSettingsEnvironmentLogger::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)&qword_1807181C8,
      (const struct _TlgProvider_t *)&`SurfaceHubSettingsEnvironmentLogger::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`SurfaceHubSettingsEnvironmentLogger::Instance'::`2'::wrapper, 0, &qword_1807181C8);
  }
  return (struct SurfaceHubSettingsEnvironmentLogger *)Context;
}
