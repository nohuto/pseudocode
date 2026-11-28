/*
 * XREFs of ?Instance@LanguageFeaturesOnDemandSettings@@KAPEAV1@XZ @ 0x18011D7E8
 * Callers:
 *     ??1Completer@?$static_lazy@VLanguageFeaturesOnDemandSettingsTelemetryProvider@@@details@wil@@QEAA@XZ @ 0x18011CA44 (--1Completer@-$static_lazy@VLanguageFeaturesOnDemandSettingsTelemetryProvider@@@details@wil@@QEA.c)
 * Callees:
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180059B68 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct LanguageFeaturesOnDemandSettings *LanguageFeaturesOnDemandSettings::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`LanguageFeaturesOnDemandSettings::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `LanguageFeaturesOnDemandSettings::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`LanguageFeaturesOnDemandSettings::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`LanguageFeaturesOnDemandSettings::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180375B68;
    qword_180375B68 = &PersonalizeSettingsLogging::`vftable';
    qword_180375B80 = (__int64)&`LanguageFeaturesOnDemandSettings::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)&qword_180375B68,
      (const struct _TlgProvider_t *)&`LanguageFeaturesOnDemandSettings::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`LanguageFeaturesOnDemandSettings::Instance'::`2'::wrapper, 0, &qword_180375B68);
  }
  return (struct LanguageFeaturesOnDemandSettings *)Context;
}
