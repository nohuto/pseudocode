/*
 * XREFs of ??$?0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV01@@SettingsInstallationRequest@LanguageFeaturesOnDemandSettingsTelemetryProvider@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x18013C8F8
 * Callers:
 *     ??$Start@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV12@@SettingsInstallationRequest@LanguageFeaturesOnDemandSettingsTelemetryProvider@@SA?AV01@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18013CA98 (--$Start@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAV12@@SettingsInstal.c)
 * Callees:
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800B68F8 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VLanguageFeaturesOnDemandSettingsTelemetryProvider@@@details@wil@@QEAA@XZ @ 0x18011CA44 (--1Completer@-$static_lazy@VLanguageFeaturesOnDemandSettingsTelemetryProvider@@@details@wil@@QEA.c)
 *     ?StartActivity@SettingsInstallationRequest@LanguageFeaturesOnDemandSettingsTelemetryProvider@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18013D878 (-StartActivity@SettingsInstallationRequest@LanguageFeaturesOnDemandSettingsTelemetryProvider@@QE.c)
 */

struct wil::details::IFailureCallback *__fastcall LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsInstallationRequest::SettingsInstallationRequest(
        struct wil::details::IFailureCallback *a1,
        char a2,
        __int64 a3,
        __int64 a4)
{
  _RTL_RUN_ONCE *v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h]
  LPVOID Context; // [rsp+50h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+58h] [rbp+10h] BYREF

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
    v9 = 0;
    Context = &qword_180375B48;
    v8 = &`LanguageFeaturesOnDemandSettingsTelemetryProvider::Instance'::`2'::wrapper;
    qword_180375B48 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    wil::details::static_lazy<LanguageFeaturesOnDemandSettingsTelemetryProvider>::Completer::~Completer((__int64)&v8);
  }
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    a1,
    *((_QWORD *)Context + 1),
    (__int64)"SettingsInstallationRequest");
  *(_QWORD *)a1 = &LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsInstallationRequest::`vftable';
  LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsInstallationRequest::StartActivity(a1, a3, a4);
  return a1;
}
