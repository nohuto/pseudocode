/*
 * XREFs of ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180059B68
 * Callers:
 *     ?Instance@BatterySaverDesktopLoggingProvider@@KAPEAV1@XZ @ 0x1800583A8 (-Instance@BatterySaverDesktopLoggingProvider@@KAPEAV1@XZ.c)
 *     ?Instance@TaskbarLogging@@KAPEAV1@XZ @ 0x180062224 (-Instance@TaskbarLogging@@KAPEAV1@XZ.c)
 *     ?Instance@NetworkUxLogging@@KAPEAV1@XZ @ 0x180090014 (-Instance@NetworkUxLogging@@KAPEAV1@XZ.c)
 *     ?Instance@DisplayLogging@@KAPEAV1@XZ @ 0x1800BE954 (-Instance@DisplayLogging@@KAPEAV1@XZ.c)
 *     ?Instance@DisplaySettingsLogging@@KAPEAV1@XZ @ 0x1800BE9EC (-Instance@DisplaySettingsLogging@@KAPEAV1@XZ.c)
 *     ?Instance@HandlersBaseTraceLogging@@KAPEAV1@XZ @ 0x1800BEA84 (-Instance@HandlersBaseTraceLogging@@KAPEAV1@XZ.c)
 *     ?Instance@NotificationSettingsLogging@@KAPEAV1@XZ @ 0x1800DB67C (-Instance@NotificationSettingsLogging@@KAPEAV1@XZ.c)
 *     ?Instance@SoftLandingLogging@@KAPEAV1@XZ @ 0x1800DCEAC (-Instance@SoftLandingLogging@@KAPEAV1@XZ.c)
 *     ?Instance@KeyboardSettingsTraceLogging@@KAPEAV1@XZ @ 0x1800DFF14 (-Instance@KeyboardSettingsTraceLogging@@KAPEAV1@XZ.c)
 *     ?Instance@SpeechPlatformSettingsTraceLogging@@KAPEAV1@XZ @ 0x1800E3FFC (-Instance@SpeechPlatformSettingsTraceLogging@@KAPEAV1@XZ.c)
 *     ?Instance@ImeSettingsTraceLogging@@KAPEAV1@XZ @ 0x180101AA8 (-Instance@ImeSettingsTraceLogging@@KAPEAV1@XZ.c)
 *     ?Instance@CBSWrappers@@KAPEAV1@XZ @ 0x1801131B8 (-Instance@CBSWrappers@@KAPEAV1@XZ.c)
 *     ?Instance@LanguageFeaturesOnDemandSettings@@KAPEAV1@XZ @ 0x18011D7E8 (-Instance@LanguageFeaturesOnDemandSettings@@KAPEAV1@XZ.c)
 *     ?Instance@PersonalizeSettingsLogging@@KAPEAV1@XZ @ 0x180144E54 (-Instance@PersonalizeSettingsLogging@@KAPEAV1@XZ.c)
 *     ?Instance@ThemeSettingsLogging@@KAPEAV1@XZ @ 0x180144EEC (-Instance@ThemeSettingsLogging@@KAPEAV1@XZ.c)
 *     ?Instance@SettingsHandlersLogging@@KAPEAV1@XZ @ 0x1801562DC (-Instance@SettingsHandlersLogging@@KAPEAV1@XZ.c)
 *     ?Instance@CorpDeviceManagementSettingsLogging@@KAPEAV1@XZ @ 0x180172714 (-Instance@CorpDeviceManagementSettingsLogging@@KAPEAV1@XZ.c)
 *     ?Instance@FlightSettingsTelemetryProvider@@KAPEAV1@XZ @ 0x18019D730 (-Instance@FlightSettingsTelemetryProvider@@KAPEAV1@XZ.c)
 *     ?Instance@OtherUsersPageLogging@@KAPEAV1@XZ @ 0x1801C4354 (-Instance@OtherUsersPageLogging@@KAPEAV1@XZ.c)
 *     ?Instance@SignInOptionsPageLogging@@KAPEAV1@XZ @ 0x1801C43EC (-Instance@SignInOptionsPageLogging@@KAPEAV1@XZ.c)
 *     ?Instance@UserPageLogging@@KAPEAV1@XZ @ 0x1801C4484 (-Instance@UserPageLogging@@KAPEAV1@XZ.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x1801DDB50 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     ?Instance@DefenderPCSettingsLogging@DataModel@SystemSettings@@KAPEAV123@XZ @ 0x1801E44B4 (-Instance@DefenderPCSettingsLogging@DataModel@SystemSettings@@KAPEAV123@XZ.c)
 *     ?Instance@LanguageTraceLogging@@KAPEAV1@XZ @ 0x18020E5BC (-Instance@LanguageTraceLogging@@KAPEAV1@XZ.c)
 *     ?Instance@LanguageComponentsInstallerTelemetryProvider@@KAPEAV1@XZ @ 0x180212594 (-Instance@LanguageComponentsInstallerTelemetryProvider@@KAPEAV1@XZ.c)
 *     ?Instance@TileDataLayerItemWrappersLogging@@KAPEAV1@XZ @ 0x1802522F0 (-Instance@TileDataLayerItemWrappersLogging@@KAPEAV1@XZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     TraceLoggingRegisterEx @ 0x18001BDC4 (TraceLoggingRegisterEx.c)
 */

void __fastcall wil::TraceLoggingProvider::Register(
        wil::TraceLoggingProvider *this,
        const struct _TlgProvider_t *a2,
        void *a3)
{
  __int64 v4; // rax

  *((_QWORD *)this + 1) = a2;
  *((_BYTE *)this + 16) = 1;
  TraceLoggingRegisterEx(a2, (TLG_PENABLECALLBACK)a2, a3);
  v4 = *(_QWORD *)this;
  *((_DWORD *)this + 5) = 1;
  (*(void (__fastcall **)(wil::TraceLoggingProvider *))(v4 + 8))(this);
}
