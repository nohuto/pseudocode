/*
 * XREFs of ?Instance@LanguageComponentsInstallerTelemetryProvider@@KAPEAV1@XZ @ 0x180212594
 * Callers:
 *     ??1Completer@?$static_lazy@VLanguageComponentsInstallerTelemetry@@@details@wil@@QEAA@XZ @ 0x180212218 (--1Completer@-$static_lazy@VLanguageComponentsInstallerTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180059B68 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct LanguageComponentsInstallerTelemetryProvider *LanguageComponentsInstallerTelemetryProvider::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`LanguageComponentsInstallerTelemetryProvider::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `LanguageComponentsInstallerTelemetryProvider::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`LanguageComponentsInstallerTelemetryProvider::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(
    &`LanguageComponentsInstallerTelemetryProvider::Instance'::`2'::wrapper,
    0,
    &fPending,
    &Context);
  if ( fPending )
  {
    Context = &qword_1803768E8;
    qword_1803768E8 = &PersonalizeSettingsLogging::`vftable';
    qword_180376900 = (__int64)&`LanguageComponentsInstallerTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)&qword_1803768E8,
      (const struct _TlgProvider_t *)&`LanguageComponentsInstallerTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`LanguageComponentsInstallerTelemetryProvider::Instance'::`2'::wrapper, 0, &qword_1803768E8);
  }
  return (struct LanguageComponentsInstallerTelemetryProvider *)Context;
}
