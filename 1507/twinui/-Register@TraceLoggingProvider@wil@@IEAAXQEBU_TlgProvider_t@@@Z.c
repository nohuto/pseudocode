/*
 * XREFs of ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18006F8A0
 * Callers:
 *     ?Instance@FileExplorerLogging@@KAPEAV1@XZ @ 0x180012260 (-Instance@FileExplorerLogging@@KAPEAV1@XZ.c)
 *     ?Instance@ProjectionManagerLogging@@KAPEAV1@XZ @ 0x18005B248 (-Instance@ProjectionManagerLogging@@KAPEAV1@XZ.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x1800660AC (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     ?FallbackTelemetryCallback@ErrorHandlingHelpers@wil@@SAX_NAEBUFailureInfo@2@@Z @ 0x18006C600 (-FallbackTelemetryCallback@ErrorHandlingHelpers@wil@@SAX_NAEBUFailureInfo@2@@Z.c)
 *     ?Instance@SingleViewExperienceLogging@@KAPEAV1@XZ @ 0x18007B6D4 (-Instance@SingleViewExperienceLogging@@KAPEAV1@XZ.c)
 *     ?Instance@JumpViewProvider@@KAPEAV1@XZ @ 0x1800B8738 (-Instance@JumpViewProvider@@KAPEAV1@XZ.c)
 *     ?Instance@ShellLauncherLogging@@KAPEAV1@XZ @ 0x1800BA0E0 (-Instance@ShellLauncherLogging@@KAPEAV1@XZ.c)
 *     ?Instance@CortanaProactiveLogging@@KAPEAV1@XZ @ 0x1800BA1E8 (-Instance@CortanaProactiveLogging@@KAPEAV1@XZ.c)
 *     ?Instance@StartMenuExperienceLogging@@KAPEAV1@XZ @ 0x1800BA2F0 (-Instance@StartMenuExperienceLogging@@KAPEAV1@XZ.c)
 *     ?Instance@SoftLandingLogging@@KAPEAV1@XZ @ 0x1800D2B2C (-Instance@SoftLandingLogging@@KAPEAV1@XZ.c)
 *     ?Instance@MSAWindowManagerLogging@@KAPEAV1@XZ @ 0x1800D78D0 (-Instance@MSAWindowManagerLogging@@KAPEAV1@XZ.c)
 *     ?Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ @ 0x1800D7968 (-Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?Instance@ScalingCompatLogging@@KAPEAV1@XZ @ 0x1800E6514 (-Instance@ScalingCompatLogging@@KAPEAV1@XZ.c)
 *     ?Instance@NotificationCenterLogging@@KAPEAV1@XZ @ 0x1800F18B8 (-Instance@NotificationCenterLogging@@KAPEAV1@XZ.c)
 *     ?Instance@AccessibilityDockLogging@@KAPEAV1@XZ @ 0x1801C0CA4 (-Instance@AccessibilityDockLogging@@KAPEAV1@XZ.c)
 *     ?Instance@AutoplayUILogging@@KAPEAV1@XZ @ 0x1801F2670 (-Instance@AutoplayUILogging@@KAPEAV1@XZ.c)
 *     ?Instance@QuickConnectLoggingProvider@@KAPEAV1@XZ @ 0x18025F49C (-Instance@QuickConnectLoggingProvider@@KAPEAV1@XZ.c)
 *     ?Instance@SettingsAppLogging@@KAPEAV1@XZ @ 0x18026EB34 (-Instance@SettingsAppLogging@@KAPEAV1@XZ.c)
 *     ?Instance@OpenWithLogging@@KAPEAV1@XZ @ 0x1802724CC (-Instance@OpenWithLogging@@KAPEAV1@XZ.c)
 *     ?Instance@TwinUISwitcherLogging@@KAPEAV1@XZ @ 0x18037224C (-Instance@TwinUISwitcherLogging@@KAPEAV1@XZ.c)
 *     ?Instance@OverrideScalingLogging@@KAPEAV1@XZ @ 0x1803AD460 (-Instance@OverrideScalingLogging@@KAPEAV1@XZ.c)
 *     ?Instance@ClickNoteLogging@@KAPEAV1@XZ @ 0x18044C4FC (-Instance@ClickNoteLogging@@KAPEAV1@XZ.c)
 *     ?Instance@ChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@KAPEAV12345@XZ @ 0x1804F8BF0 (-Instance@ChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@KAPEAV12345@XZ.c)
 *     ?Instance@MTCUILogging@@KAPEAV1@XZ @ 0x1805051A0 (-Instance@MTCUILogging@@KAPEAV1@XZ.c)
 *     ?Instance@CCriticalFailureLogging@@KAPEAV1@XZ @ 0x18051AB58 (-Instance@CCriticalFailureLogging@@KAPEAV1@XZ.c)
 *     ?Instance@TileDataLayerItemWrappersLogging@@KAPEAV1@XZ @ 0x1805579D8 (-Instance@TileDataLayerItemWrappersLogging@@KAPEAV1@XZ.c)
 *     ?Instance@CAppLifeCycle_UILogging@PerfTrack@@KAPEAV12@XZ @ 0x180565174 (-Instance@CAppLifeCycle_UILogging@PerfTrack@@KAPEAV12@XZ.c)
 *     ?Instance@DisplayLogging@@KAPEAV1@XZ @ 0x1805A1B0C (-Instance@DisplayLogging@@KAPEAV1@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall wil::TraceLoggingProvider::Register(
        wil::TraceLoggingProvider *this,
        const struct _TlgProvider_t *const a2)
{
  GUID v4; // xmm0
  __int64 v5; // rax
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  *((_QWORD *)this + 1) = a2;
  *((_BYTE *)this + 16) = 1;
  v4 = *(GUID *)(*((_QWORD *)a2 + 1) - 16LL);
  *((_QWORD *)a2 + 5) = 0LL;
  *((_QWORD *)a2 + 6) = 0LL;
  ProviderId = v4;
  if ( !EventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, a2, (PREGHANDLE)a2 + 4) )
    EventSetInformation(*((_QWORD *)a2 + 4), 2LL, *((_QWORD *)a2 + 1), **((unsigned __int16 **)a2 + 1));
  v5 = *(_QWORD *)this;
  *((_DWORD *)this + 5) = 1;
  (*(void (__fastcall **)(wil::TraceLoggingProvider *))(v5 + 8))(this);
}
