/*
 * XREFs of ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 * Callers:
 *     ??0CMultitaskingViewHotKeyHandler@@QEAA@XZ
 *     ?_GetRemovedGlobalChangeCount@CPinnedList@@IEAAKXZ
 *     ?_MatchesPreviousFailure@CCriticalFailureHandler@@AEBA_NJPEBGIPEA_K1@Z
 *     ?_QueueUnsuppressSplashScreenAfterTimeout@CFrameApplicationPresentation@@AEAAJXZ
 *     ?_RefreshMaximizeByDefaultSetting@CDesktopPositioner@@AEAAXXZ
 *     ?CalculateFallbackSearchSize@@YA?AUSize@Foundation@Windows@winrt@@U1234@@Z
 *     ?ComputeDesiredSize@CVirtualTouchpadExperienceManager@@AEAAJPEAUHMONITOR__@@PEBUtagRECT@@PEBW4DEVICE_SCALE_FACTOR@@@Z
 *     ?ConsiderShowStartAutomatically@XamlLauncher@@AEAAXXZ
 *     ?DetectAndMitigateSpartanSubdomainIssue@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?EnsureFlyoutView@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$shared_ptr@VFlyoutView@@@std@@XZ
 *     ?EnsureWindow@ApplicationFlyoutView@@AEAAPEAUHWND__@@_JAEBVCorrelationVector@@@Z
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z
 *     ?GetSearchboxTaskbarMode@@YA?AW4SearchboxTaskbarMode@@XZ
 *     ?IsColorizationEnabled@GhostDivider@@AEAA_NXZ
 *     ?IsLegacyNexusEnabled@NexusPolicyManager@@QEBA_NXZ
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z
 *     ?IsServer@HideWallpaperIconsObject@@AEAA_NXZ
 *     ?IsTransparencyEnabled@GhostDivider@@AEAA_NXZ
 *     ?LookUpPrintScreenSetting@CScreenClippingExperienceManager@@AEAAXXZ
 *     ?OnTabtipRegistryChanged@TouchKeyboardExperienceManager@@AEAAJXZ
 *     ?RefreshActivePositioner@CortanaPositionerSelector@Cortana@TwinUI@@UEAAJPEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUHSTRING__@@@Z
 *     ?RegisterHotkeys@GamingOverlayExperienceManager@@AEAAJXZ
 *     ?RuntimeClassInitialize@CImmersiveApp@@QEAAJPEBG0KPEAUIImmersiveMonitor@@PEAUPER_APPLICATION_DATA@@PEAUIIAMServiceProvider@@_K@Z
 *     ?s_LoadQuirksForApp@CApplicationManager@@CAXPEBGPEAUPER_APPLICATION_DATA@@@Z
 *     ?ShouldNexusLongPressOpenTaskSwitcher@NexusPolicyManager@@QEBA_NXZ
 *     ?subscribe_to_services@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 *     ?subscribe_to_services@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 *     ?UpdateNexusChordEnablement@NexusPolicyManager@@QEAAXXZ
 *     ?v_GetPinStreamVersion@CTaskbandPin@@UEAAKXZ
 *     ?v_GetRemovedChangeCount@CTaskbandPin@@MEAAKXZ
 *     _lambda_203a32cbd1766f67226f85b07542c037_::operator()
 *     CLauncherTipContextMenu::RunMigrationTasksAsyncHelper$_ResumeCoro$1
 *     GamingOverlayExperienceManager::GameBarFseWarmLaunch$_ResumeCoro$1
 *     SHRegGetUSDWORDW
 *     SystemSettings::Keyboard::LoadSetting
 * Callees:
 *     <none>
 */

LSTATUS __fastcall SHRegGetDWORD(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, unsigned int *a4)
{
  LSTATUS result; // eax
  DWORD v5[6]; // [rsp+40h] [rbp-18h] BYREF

  v5[0] = 4;
  result = RegGetValueW(a1, a2, a3, 0x10u, 0LL, a4, v5);
  if ( result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
