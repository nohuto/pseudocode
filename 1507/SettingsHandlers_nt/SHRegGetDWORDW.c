/*
 * XREFs of SHRegGetDWORDW @ 0x1801F79E0
 * Callers:
 *     ?GetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800224D0 (-GetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180077330 (-GetValue@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUI.c)
 *     ?_CheckNetworkSelectApplicable@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x18007F30C (-_CheckNetworkSelectApplicable@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?_Initialize@DisplayOrientation@DataModel@SystemSettings@@AEAAXXZ @ 0x1800C5990 (-_Initialize@DisplayOrientation@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_InitializeValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@AEAAXXZ @ 0x1800D7744 (-_InitializeValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_InitializeValue@CPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@AEAAXXZ @ 0x1800D77A4 (-_InitializeValue@CPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_GetValue_Value@CSlideshowDuration@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180160678 (-_GetValue_Value@CSlideshowDuration@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetCurrentBackgroundType@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x18016611C (-GetCurrentBackgroundType@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x1801675A0 (-GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@.c)
 *     ?LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180167DB4 (-LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEA.c)
 *     ?ShouldHideSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x18016A880 (-ShouldHideSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 *     ?GetValue@CInputTouchPadFourFingerSlideEnabled@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18017CE20 (-GetValue@CInputTouchPadFourFingerSlideEnabled@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@.c)
 *     ?GetValue@CInputTouchPadFourFingerTapEnabled@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18017CFE0 (-GetValue@CInputTouchPadFourFingerTapEnabled@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CInputTouchPadRotateEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x18017D520 (-GetValue@CInputTouchPadRotateEnabled@Input@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18017DAA0 (-GetValue@CInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@.c)
 *     ?GetValue@CInputTouchPadThreeFingerTapEnabled@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18017DC50 (-GetValue@CInputTouchPadThreeFingerTapEnabled@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?_PopulateOEMInfo@COemInfo@DataModel@SystemSettings@@AEAAXXZ @ 0x18018C884 (-_PopulateOEMInfo@COemInfo@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?get_IsApplicable@CPCSystemSerialNumber@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x18018D760 (-get_IsApplicable@CPCSystemSerialNumber@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 *     ?CreatePilotInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAXW4PilotInfoRing@@W4PilotErrorState@@W4FlightingcontrollableState@@_N@Z @ 0x1801A0598 (-CreatePilotInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAXW4PilotInfoRing@@W4P.c)
 *     ?FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801A0748 (-FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?GetValue@CFlightsMusEnableConfigExp@DataModel@SystemSettings@@UEAA_NXZ @ 0x1801A0D90 (-GetValue@CFlightsMusEnableConfigExp@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801A11D0 (-Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801A17C0 (-Invoke@CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_NotifyOptInChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ @ 0x1801A1FC4 (-_NotifyOptInChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_NotifyOptOut@CFlightsMusOptOutLink@DataModel@SystemSettings@@AEAAXXZ @ 0x1801A206C (-_NotifyOptOut@CFlightsMusOptOutLink@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_RestartRequired@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801A20F0 (-_RestartRequired@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?get_IsApplicable@CBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801B64A0 (-get_IsApplicable@CBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ??0CChangePassword@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BB2A4 (--0CChangePassword@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?HasDiskSpaceForAddUser@DataModel@SystemSettings@@YA_NXZ @ 0x1801C40CC (-HasDiskSpaceForAddUser@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?IsFlightEnabled@?$FlightReadySetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@IEAAJPEAE@Z @ 0x1801C6C5C (-IsFlightEnabled@-$FlightReadySetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@Syste.c)
 *     ?get_IsSetByGroupPolicy@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801D4FA0 (-get_IsSetByGroupPolicy@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?_GetCurrentDelayLockTime@CDelayLockList@DataModel@SystemSettings@@AEAAKXZ @ 0x1801D9324 (-_GetCurrentDelayLockTime@CDelayLockList@DataModel@SystemSettings@@AEAAKXZ.c)
 *     ?_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ @ 0x1801D93D8 (-_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?IsPasswordOnWakeRestrictedByEAS@@YA_NXZ @ 0x1801EF028 (-IsPasswordOnWakeRestrictedByEAS@@YA_NXZ.c)
 *     SHRegGetUSDWORDW @ 0x1801F7A94 (SHRegGetUSDWORDW.c)
 *     GetSettingSyncPolicy @ 0x180242864 (GetSettingSyncPolicy.c)
 *     ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z @ 0x18024C5F4 (-GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall SHRegGetDWORDW(HKEY a1, const WCHAR *a2, const WCHAR *a3, void *a4)
{
  LSTATUS result; // eax
  DWORD v5[6]; // [rsp+40h] [rbp-18h] BYREF

  v5[0] = 4;
  result = RegGetValueW(a1, a2, a3, 0x10u, 0LL, a4, v5);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
