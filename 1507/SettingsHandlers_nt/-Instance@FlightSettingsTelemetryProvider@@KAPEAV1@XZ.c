/*
 * XREFs of ?Instance@FlightSettingsTelemetryProvider@@KAPEAV1@XZ @ 0x18019D730
 * Callers:
 *     ??$FlightSettingsOnlineBranchChange@AEAPEBGAEAW4FlightingAdminFlowFlags@@_N@FlightSettingsTelemetryClass@@SAXAEAPEBGAEAW4FlightingAdminFlowFlags@@$$QEA_N@Z @ 0x18019BA34 (--$FlightSettingsOnlineBranchChange@AEAPEBGAEAW4FlightingAdminFlowFlags@@_N@FlightSettingsTeleme.c)
 *     ??1Completer@?$static_lazy@VFlightSettingsTelemetryClass@@@details@wil@@QEAA@XZ @ 0x18019C53C (--1Completer@-$static_lazy@VFlightSettingsTelemetryClass@@@details@wil@@QEAA@XZ.c)
 *     ?FlightSettingsBranchPathInitialized@FlightSettingsTelemetryClass@@SAXXZ @ 0x18019CD14 (-FlightSettingsBranchPathInitialized@FlightSettingsTelemetryClass@@SAXXZ.c)
 *     ??$FlightSettingsButtonPressed@AEAHAEAW4PilotErrorState@@AEAW41@AEA_KAEAJ@FlightSettingsTelemetryClass@@SAXAEAHAEAW4PilotErrorState@@1AEA_KAEAJ@Z @ 0x18019EFB0 (--$FlightSettingsButtonPressed@AEAHAEAW4PilotErrorState@@AEAW41@AEA_KAEAJ@FlightSettingsTelemetr.c)
 *     ??$FlightSettingsEnablePreviewBuildsChange@KAEBW4FlightingAdminFlowFlags@@@FlightSettingsTelemetryClass@@SAX$$QEAKAEBW4FlightingAdminFlowFlags@@@Z @ 0x18019F160 (--$FlightSettingsEnablePreviewBuildsChange@KAEBW4FlightingAdminFlowFlags@@@FlightSettingsTelemet.c)
 *     ??$FlightSettingsLoading@_NAEA_K@FlightSettingsTelemetryClass@@SAX$$QEA_NAEA_K@Z @ 0x18019F2C0 (--$FlightSettingsLoading@_NAEA_K@FlightSettingsTelemetryClass@@SAX$$QEA_NAEA_K@Z.c)
 *     ??$FlightSettingsOnlineRingChange@AEAPEBGAEAW4FlightingAdminFlowFlags@@_N@FlightSettingsTelemetryClass@@SAXAEAPEBGAEAW4FlightingAdminFlowFlags@@$$QEA_N@Z @ 0x1801A2528 (--$FlightSettingsOnlineRingChange@AEAPEBGAEAW4FlightingAdminFlowFlags@@_N@FlightSettingsTelemetr.c)
 *     ?FlightSettingsRingControlInitialized@FlightSettingsTelemetryClass@@SAXXZ @ 0x1801A2B98 (-FlightSettingsRingControlInitialized@FlightSettingsTelemetryClass@@SAXXZ.c)
 *     ??$FlightingMSAStackResolution@AEAJAEAJ@FlightSettingsTelemetryClass@@SAXAEAJ0@Z @ 0x1801A44FC (--$FlightingMSAStackResolution@AEAJAEAJ@FlightSettingsTelemetryClass@@SAXAEAJ0@Z.c)
 * Callees:
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180059B68 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct FlightSettingsTelemetryProvider *FlightSettingsTelemetryProvider::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`FlightSettingsTelemetryProvider::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `FlightSettingsTelemetryProvider::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`FlightSettingsTelemetryProvider::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`FlightSettingsTelemetryProvider::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180375F60;
    qword_180375F60[0] = &PersonalizeSettingsLogging::`vftable';
    qword_180375F78 = (__int64)&`FlightSettingsTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180375F60,
      (const struct _TlgProvider_t *)&`FlightSettingsTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`FlightSettingsTelemetryProvider::Instance'::`2'::wrapper, 0, qword_180375F60);
  }
  return (struct FlightSettingsTelemetryProvider *)Context;
}
