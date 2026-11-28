/*
 * XREFs of ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C
 * Callers:
 *     ?s_GetTaskPoolTlsSlot@ComTaskPool@Internal@Windows@@CAJPEAK@Z @ 0x180011270 (-s_GetTaskPoolTlsSlot@ComTaskPool@Internal@Windows@@CAJPEAK@Z.c)
 *     ?_GetRegKeyForInboxApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x1800175B0 (-_GetRegKeyForInboxApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z.c)
 *     ?GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z @ 0x180025CFC (-GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z.c)
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x180039490 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x18005E4F4 (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 *     ?ShouldCreateComponent@CImmersiveShellCreationBehavior@@UEAAJIPEAH@Z @ 0x1800CDED0 (-ShouldCreateComponent@CImmersiveShellCreationBehavior@@UEAAJIPEAH@Z.c)
 *     ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800E5FB4 (-OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?CreateShellSessionKey@@YAJKPEAPEAUHKEY__@@@Z @ 0x1800F0118 (-CreateShellSessionKey@@YAJKPEAPEAUHKEY__@@@Z.c)
 *     ?s_SetCachePathToRegistry@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEBG@Z @ 0x180129610 (-s_SetCachePathToRegistry@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEBG@Z.c)
 *     ?s_GetCachePathFromRegistry@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1801296BC (-s_GetCachePathFromRegistry@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEAP.c)
 *     ?_SetDUIInfoText@CAppCrusherPopup@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1801CC1E8 (-_SetDUIInfoText@CAppCrusherPopup@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z @ 0x1801ED2E0 (-AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z.c)
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x1801F22C0 (-InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND_.c)
 *     ?LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AEAAJPEAUHWND__@@@Z @ 0x1801FEAC4 (-LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AEAAJPEAUHWND__@@@Z.c)
 *     ?EnsureActivationArgs@CJumpViewExperienceManager@@AEAAJXZ @ 0x18025A0D0 (-EnsureActivationArgs@CJumpViewExperienceManager@@AEAAJXZ.c)
 *     ?_GetClassicApplicationFileDescription@CShellFeedbackService@@AEAAJPEBGPEAGI@Z @ 0x18026AF40 (-_GetClassicApplicationFileDescription@CShellFeedbackService@@AEAAJPEBGPEAGI@Z.c)
 *     ?s_LogCurrentColorsToSQM@CImmersiveLauncherApps@@CAXXZ @ 0x1802971A0 (-s_LogCurrentColorsToSQM@CImmersiveLauncherApps@@CAXXZ.c)
 *     ?SetGroupID@CGridGroup@@QEAAX_K@Z @ 0x1802E80A4 (-SetGroupID@CGridGroup@@QEAAX_K@Z.c)
 *     ?_Initialize@CSwitchUserTile@@AEAAJPEAUIPropertyStore@@PEAUIUserTileStore@@PEAUIWICImagingFactory@@@Z @ 0x18030CFFC (-_Initialize@CSwitchUserTile@@AEAAJPEAUIPropertyStore@@PEAUIUserTileStore@@PEAUIWICImagingFactor.c)
 *     ?s_GetIdleTaskName@CTileCacheManager@@SAJPEBG_KPEAPEAG@Z @ 0x180320DE0 (-s_GetIdleTaskName@CTileCacheManager@@SAJPEBG_KPEAPEAG@Z.c)
 *     ?s_GetPersonalizedTaskXML@CTileCacheManager@@SAJPEBG_KPEAPEAG@Z @ 0x180320EB0 (-s_GetPersonalizedTaskXML@CTileCacheManager@@SAJPEBG_KPEAPEAG@Z.c)
 *     ?s_GetTaskSDDL@CTileCacheManager@@SAJPEBG_KPEAPEAG@Z @ 0x180320F48 (-s_GetTaskSDDL@CTileCacheManager@@SAJPEBG_KPEAPEAG@Z.c)
 *     ?_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x18033ACBC (-_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 *     ?s_IsTSDisableBackgroundSet@CDesktopAppSpaceElement@@CA_NXZ @ 0x18035CEC4 (-s_IsTSDisableBackgroundSet@CDesktopAppSpaceElement@@CA_NXZ.c)
 *     FindDescendentByTemplateId @ 0x180360DFC (FindDescendentByTemplateId.c)
 *     ?_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ @ 0x18037AFE4 (-_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ.c)
 *     ?SetTemplateText@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@IPEAUHSTRING__@@@Z @ 0x1803AC650 (-SetTemplateText@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@IPEAUHSTRING__@.c)
 *     ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z @ 0x1803D0768 (-_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z.c)
 *     ?_InitializePersistenceState@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x18041C700 (-_InitializePersistenceState@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z.c)
 *     ?v_CalculateDefaultSettingsIdentifier@CFilePickerController@@MEAAJPEAG_K@Z @ 0x18042DC00 (-v_CalculateDefaultSettingsIdentifier@CFilePickerController@@MEAAJPEAG_K@Z.c)
 *     ?v_CalculateDefaultSettingsIdentifier@CContactPickerController@@EEAAJPEAG_K@Z @ 0x18043EEF0 (-v_CalculateDefaultSettingsIdentifier@CContactPickerController@@EEAAJPEAG_K@Z.c)
 *     ?Initialize@CPickerStatePersistence@@QEAAJPEBUPICKER_CALLER_INFORMATION@@PEBG1@Z @ 0x18043FAEC (-Initialize@CPickerStatePersistence@@QEAAJPEBUPICKER_CALLER_INFORMATION@@PEBG1@Z.c)
 *     ?_InitAccentBackgroundButton@CLauncherPersonalizeUI@@AEAAJPEAVTouchButton@DirectUI@@HHHW4UIGroupState@@@Z @ 0x1804563D8 (-_InitAccentBackgroundButton@CLauncherPersonalizeUI@@AEAAJPEAVTouchButton@DirectUI@@HHHW4UIGroup.c)
 *     ?_InitAccentBackgroundButtons@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@W4UIGroupState@@@Z @ 0x180456704 (-_InitAccentBackgroundButtons@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@W4UIGroupS.c)
 *     ?_InitSwatchGroup@CLauncherPersonalizeUI@@AEAAJPEBUHueSwatchColors@@PEAV?$CSafeElementPtr@VSelectorNoDefault@DirectUI@@@@PEAV?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@DirectUI@@2PEAVDUIXmlParser@5@QEBGW4UIGroupState@@H@Z @ 0x180457AC4 (-_InitSwatchGroup@CLauncherPersonalizeUI@@AEAAJPEBUHueSwatchColors@@PEAV-$CSafeElementPtr@VSelec.c)
 *     ?_SaveColorsAndMRUList@CLauncherPersonalizeUI@@AEAAXXZ @ 0x1804584A0 (-_SaveColorsAndMRUList@CLauncherPersonalizeUI@@AEAAXXZ.c)
 *     ?_SelectColors@CLauncherPersonalizeUI@@AEAAJKK@Z @ 0x1804589A8 (-_SelectColors@CLauncherPersonalizeUI@@AEAAJKK@Z.c)
 *     ?_UpdateSliderThumb@CLauncherPersonalizeUI@@AEAAJPEBUHueSwatchColors@@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@I_N22@Z @ 0x1804591E4 (-_UpdateSliderThumb@CLauncherPersonalizeUI@@AEAAJPEBUHueSwatchColors@@PEAV-$CSafeElementPtr@VEle.c)
 *     ?_UpdateSwatchGroup@CLauncherPersonalizeUI@@AEAAJPEAV?$CSafeElementPtr@VSelectorNoDefault@DirectUI@@@@PEAV?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@DirectUI@@PEBUHueSwatchColors@@IHW4UIGroupState@@@Z @ 0x1804593C4 (-_UpdateSwatchGroup@CLauncherPersonalizeUI@@AEAAJPEAV-$CSafeElementPtr@VSelectorNoDefault@Direct.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x180469FB0 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     SetTemplateText @ 0x180474E74 (SetTemplateText.c)
 *     ?GetNotificationIdentity@@YAJPEAUHSTRING__@@PEAG_K@Z @ 0x1804B0B20 (-GetNotificationIdentity@@YAJPEAUHSTRING__@@PEAG_K@Z.c)
 *     ?SetNotificationIdentity@@YAJPEAUIToastNotification@Notifications@UI@Windows@@_NPEAUHSTRING__@@@Z @ 0x1804B15D4 (-SetNotificationIdentity@@YAJPEAUIToastNotification@Notifications@UI@Windows@@_NPEAUHSTRING__@@@.c)
 *     ?UpdateSoftLandingMetadata@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBGW4SoftLandingTemplateType@SoftLanding@UI@Internal@5@PEAUHWND__@@PEBUtagRECT@@@Z @ 0x1804B2850 (-UpdateSoftLandingMetadata@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBGW4SoftLandingTemplateT.c)
 *     ?LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1804B4B6C (-LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1804B4ECC (-SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?CreateXml@TabletModeToast@@AEAAJW4_TMCTRIGGER@@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1804E2F74 (-CreateXml@TabletModeToast@@AEAAJW4_TMCTRIGGER@@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?QueryFeatureOverride@@YAHIPEAW4reg_FeatureEnabledState@@@Z @ 0x1804E3570 (-QueryFeatureOverride@@YAHIPEAW4reg_FeatureEnabledState@@@Z.c)
 *     ?GetPathForSecondaryTile@@YAJPEBGPEAPEAG@Z @ 0x1804E89A0 (-GetPathForSecondaryTile@@YAJPEBGPEAPEAG@Z.c)
 *     ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z @ 0x180506040 (-RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z.c)
 *     ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ @ 0x1805062F4 (-RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x180515B14 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 *     GetSearchFolderName @ 0x180516504 (GetSearchFolderName.c)
 *     ?GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180517D74 (-GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?OpenSystemDataRegistryPathForUser@@YAJPEBG0PEAPEAUHKEY__@@@Z @ 0x18051D940 (-OpenSystemDataRegistryPathForUser@@YAJPEBG0PEAPEAUHKEY__@@@Z.c)
 *     ?_GetCommandLine@@YAJPEBGPEAGI@Z @ 0x180529960 (-_GetCommandLine@@YAJPEBGPEAGI@Z.c)
 *     ?DeleteFilesWithPrefix@@YAXPEBG0@Z @ 0x18052E1E0 (-DeleteFilesWithPrefix@@YAXPEBG0@Z.c)
 *     ?CreateSyncEventName@@YAJPEBG0PEAPEAG@Z @ 0x18053510C (-CreateSyncEventName@@YAJPEBG0PEAPEAG@Z.c)
 *     ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z @ 0x18053B594 (-GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z.c)
 *     ?UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG11@Z @ 0x180550570 (-UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILIT.c)
 *     ?_CheckForDuplicate@CLockScreenApplicationManagerBase@@IEAAJPEBG00W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAI@Z @ 0x1805510B0 (-_CheckForDuplicate@CLockScreenApplicationManagerBase@@IEAAJPEBG00W4LOCK_SCREEN_APPLICATION_CAPA.c)
 *     ?_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAI@Z @ 0x18055142C (-_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@P.c)
 *     ?_GetRegkeySD@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAPEAX@Z @ 0x180551824 (-_GetRegkeySD@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAPEAX@Z.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x180551F08 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 *     ?GetRegisteredTypesForApp@@YA?AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z @ 0x180553EDC (-GetRegisteredTypesForApp@@YA-AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z.c)
 *     ?GetVersionFromPackageFullName@@YAJPEBGPEAGI@Z @ 0x180554118 (-GetVersionFromPackageFullName@@YAJPEBGPEAGI@Z.c)
 *     ?_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z @ 0x180554920 (-_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z.c)
 *     ?IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180555360 (-IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z.c)
 *     ?_IsDefaultNameFormatSupported@CUserNameFormat@@AEAA_NPEAUHINSTANCE__@@PEBG1@Z @ 0x18055649C (-_IsDefaultNameFormatSupported@CUserNameFormat@@AEAA_NPEAUHINSTANCE__@@PEBG1@Z.c)
 *     ?_GetRootKeyName@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@PEAGK@Z @ 0x18056A208 (-_GetRootKeyName@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@PEAGK@Z.c)
 *     ?_GetAssociationPath@@YAJPEBG_N1PEAGI@Z @ 0x18056A334 (-_GetAssociationPath@@YAJPEBG_N1PEAGI@Z.c)
 *     _lambda_b94b39e76fab3f2955589b35e67aab54_::operator() @ 0x18056AC0C (_lambda_b94b39e76fab3f2955589b35e67aab54_--operator().c)
 *     ?MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z @ 0x18056EF74 (-MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z.c)
 *     ?RuntimeClassInitialize@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContactsListManager@2345@PEAUHKEY__@@PEAUHSTRING__@@@Z @ 0x180576D80 (-RuntimeClassInitialize@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEA.c)
 *     ?UpdateLastUsedItem@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAUHSTRING__@@PEAUIContactActionControlItem@2345@@Z @ 0x180577030 (-UpdateLastUsedItem@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJPE.c)
 *     ?_SetAclForRootKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUHKEY__@@@Z @ 0x1805773B8 (-_SetAclForRootKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUHKEY.c)
 *     ?AddPathToFileHashTable@@YAJAEAV?$CStringHashTable@_NVCStringHashPolicy@@VCStringCompare@@@@PEBGPEA_N@Z @ 0x18057B77C (-AddPathToFileHashTable@@YAJAEAV-$CStringHashTable@_NVCStringHashPolicy@@VCStringCompare@@@@PEBG.c)
 *     GetVersionStringFromAppContainerProcess @ 0x18059DE28 (GetVersionStringFromAppContainerProcess.c)
 *     ?_GetDefaultUserPicturePathBySize@@YAJ_NIPEAGK@Z @ 0x1805A99B4 (-_GetDefaultUserPicturePathBySize@@YAJ_NIPEAGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 StringCchPrintfW(wchar_t *Buffer, __int64 a2, const unsigned __int16 *a3, ...)
{
  int v4; // edi
  unsigned __int64 v5; // rbx
  int v6; // eax
  va_list Args; // [rsp+68h] [rbp+20h] BYREF

  va_start(Args, a3);
  v4 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
  {
    if ( a2 )
      *Buffer = 0;
  }
  else
  {
    v5 = a2 - 1;
    v4 = 0;
    v6 = _vsnwprintf(Buffer, a2 - 1, a3, Args);
    if ( v6 < 0 || v6 > v5 )
    {
      Buffer[v5] = 0;
      return (unsigned int)-2147024774;
    }
    else if ( v6 == v5 )
    {
      Buffer[v5] = 0;
    }
  }
  return (unsigned int)v4;
}
