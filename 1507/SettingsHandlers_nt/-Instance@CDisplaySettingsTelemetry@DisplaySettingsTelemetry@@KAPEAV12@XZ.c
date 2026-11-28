/*
 * XREFs of ?Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ @ 0x1800BE8CC
 * Callers:
 *     ??$DetectMonitorsResult@_N@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAX$$QEA_N@Z @ 0x1800B4774 (--$DetectMonitorsResult@_N@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAX$$QEA_N@Z.c)
 *     ??$DpiSignoutPromptResponse@W4UserResponse@DisplaySettingsTelemetry@@@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAX$$QEAW4UserResponse@1@@Z @ 0x1800B47FC (--$DpiSignoutPromptResponse@W4UserResponse@DisplaySettingsTelemetry@@@CDisplaySettingsTelemetry@.c)
 *     ??$Start@$$$V@ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA?AV012@XZ @ 0x1800B6058 (--$Start@$$$V@ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA-AV01.c)
 *     ??$Start@$$$V@ShowConnectToWirelessDisplay@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA?AV012@XZ @ 0x1800B609C (--$Start@$$$V@ShowConnectToWirelessDisplay@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@S.c)
 *     ?DpiSignoutPromptResponse_@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEBAXW4UserResponse@2@@Z @ 0x1800BB354 (-DpiSignoutPromptResponse_@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEBAXW4UserRespon.c)
 *     ?InvokeUserFeedbackForResolutionChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXXZ @ 0x1800BF2F4 (-InvokeUserFeedbackForResolutionChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXXZ.c)
 *     ?Win8StyleDpiScalingCleared@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXXZ @ 0x1800C4A3C (-Win8StyleDpiScalingCleared@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXXZ.c)
 *     ?Win8StyleDpiScalingEnabled@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXXZ @ 0x1800C4AAC (-Win8StyleDpiScalingEnabled@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXXZ.c)
 *     ??$Start@$$$V@LoadDisplayDataViaCCD@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA?AV012@XZ @ 0x1800C8F08 (--$Start@$$$V@LoadDisplayDataViaCCD@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA-AV012.c)
 *     ??$Start@$$$V@LoadDisplayDataViaLegacy@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA?AV012@XZ @ 0x1800C8F4C (--$Start@$$$V@LoadDisplayDataViaLegacy@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA-AV.c)
 *     ?ApplyDpiChange@CDisplayData@@QEAAJHJ@Z @ 0x1800C932C (-ApplyDpiChange@CDisplayData@@QEAAJHJ@Z.c)
 *     ?ResolutionChanged_@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEBAXIII@Z @ 0x1800CBA30 (-ResolutionChanged_@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEBAXIII@Z.c)
 *     ?ScaleFactorChanged_@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEBAXJI@Z @ 0x1800CC2C4 (-ScaleFactorChanged_@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEBAXJI@Z.c)
 *     ?SetViewResolution@CDisplayData@@UEAAJHPEAUtagPOINT@@@Z @ 0x1800CC9E0 (-SetViewResolution@CDisplayData@@UEAAJHPEAUtagPOINT@@@Z.c)
 * Callees:
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ??1Completer@?$static_lazy@VCDisplaySettingsTelemetry@DisplaySettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1800B8790 (--1Completer@-$static_lazy@VCDisplaySettingsTelemetry@DisplaySettingsTelemetry@@@details@wil@@QE.c)
 */

struct DisplaySettingsTelemetry::CDisplaySettingsTelemetry *DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance(
        void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(
    &`DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance'::`2'::wrapper,
    0,
    &fPending,
    &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180375A28;
    v1 = &`DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance'::`2'::wrapper;
    qword_180375A28 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    wil::details::static_lazy<DisplaySettingsTelemetry::CDisplaySettingsTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct DisplaySettingsTelemetry::CDisplaySettingsTelemetry *)Context;
}
