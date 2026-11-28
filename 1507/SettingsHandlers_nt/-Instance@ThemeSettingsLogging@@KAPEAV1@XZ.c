/*
 * XREFs of ?Instance@ThemeSettingsLogging@@KAPEAV1@XZ @ 0x180144EEC
 * Callers:
 *     ??1Completer@?$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x180142678 (--1Completer@-$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180059B68 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct ThemeSettingsLogging *ThemeSettingsLogging::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`ThemeSettingsLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `ThemeSettingsLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`ThemeSettingsLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`ThemeSettingsLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180375BB0;
    qword_180375BB0[0] = &PersonalizeSettingsLogging::`vftable';
    qword_180375BC8 = (__int64)&`ThemeSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180375BB0,
      (const struct _TlgProvider_t *)&`ThemeSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`ThemeSettingsLogging::Instance'::`2'::wrapper, 0, qword_180375BB0);
  }
  return (struct ThemeSettingsLogging *)Context;
}
