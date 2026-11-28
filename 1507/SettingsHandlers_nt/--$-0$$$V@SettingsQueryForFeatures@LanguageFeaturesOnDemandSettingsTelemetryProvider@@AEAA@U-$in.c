/*
 * XREFs of ??$?0$$$V@SettingsQueryForFeatures@LanguageFeaturesOnDemandSettingsTelemetryProvider@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18011B2DC
 * Callers:
 *     ??$Start@$$$V@SettingsQueryForFeatures@LanguageFeaturesOnDemandSettingsTelemetryProvider@@SA?AV01@XZ @ 0x18011BD10 (--$Start@$$$V@SettingsQueryForFeatures@LanguageFeaturesOnDemandSettingsTelemetryProvider@@SA-AV0.c)
 * Callees:
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800B68F8 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VLanguageFeaturesOnDemandSettingsTelemetryProvider@@@details@wil@@QEAA@XZ @ 0x18011CA44 (--1Completer@-$static_lazy@VLanguageFeaturesOnDemandSettingsTelemetryProvider@@@details@wil@@QEA.c)
 *     ?StartActivity@SettingsQueryForFeatures@LanguageFeaturesOnDemandSettingsTelemetryProvider@@QEAAXXZ @ 0x18011DCC0 (-StartActivity@SettingsQueryForFeatures@LanguageFeaturesOnDemandSettingsTelemetryProvider@@QEAAX.c)
 */

struct wil::details::IFailureCallback *__fastcall LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsQueryForFeatures::SettingsQueryForFeatures(
        struct wil::details::IFailureCallback *a1,
        char a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`LanguageFeaturesOnDemandSettingsTelemetryProvider::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `LanguageFeaturesOnDemandSettingsTelemetryProvider::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`LanguageFeaturesOnDemandSettingsTelemetryProvider::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(
    &`LanguageFeaturesOnDemandSettingsTelemetryProvider::Instance'::`2'::wrapper,
    0,
    &fPending,
    &Context);
  if ( fPending )
  {
    v5 = 0;
    Context = &qword_180375B48;
    v4 = &`LanguageFeaturesOnDemandSettingsTelemetryProvider::Instance'::`2'::wrapper;
    qword_180375B48 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    wil::details::static_lazy<LanguageFeaturesOnDemandSettingsTelemetryProvider>::Completer::~Completer(&v4);
  }
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    a1,
    *((_QWORD *)Context + 1),
    (__int64)"SettingsQueryForFeatures");
  *(_QWORD *)a1 = &LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsQueryForFeatures::`vftable';
  LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsQueryForFeatures::StartActivity(a1);
  return a1;
}
