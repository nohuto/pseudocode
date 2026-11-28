/*
 * XREFs of ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DCA4
 * Callers:
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x180049278 (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 *     ?SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z @ 0x18005DAA4 (-SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ??1CCacheEntry@SyncStatus@Shell@Windows@@EEAA@XZ @ 0x1800646E8 (--1CCacheEntry@SyncStatus@Shell@Windows@@EEAA@XZ.c)
 *     ?SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z @ 0x180064738 (-SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z.c)
 *     ?_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180064944 (-_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateSyncStatusProvider@CSyncIntegrationManager@@AEAAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@AEBU_GUID@@PEAUISyncStatusProvider@@@Z @ 0x180064A8C (-_CreateSyncStatusProvider@CSyncIntegrationManager@@AEAAJPEAV-$CCoSimpleArray@V-$ComPtr@UISyncSt.c)
 *     ?GetSyncStatus@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x180064C40 (-GetSyncStatus@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 *     ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ @ 0x1800650DC (-_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x180065440 (-RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QEAAJPEAUIShellItem@@PEAUIProperty.c)
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x180065770 (-OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYN.c)
 *     ?Shutdown@CSyncIntegrationManager@@UEAAXXZ @ 0x180065DC0 (-Shutdown@CSyncIntegrationManager@@UEAAXXZ.c)
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180065F50 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropert.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18006693C (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x1800669A4 (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagprop.c)
 *     ?_RegisterSyncStatusChange@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180066F04 (-_RegisterSyncStatusChange@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetValue@CSyncStatusHandler@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18006EF20 (-GetValue@CSyncStatusHandler@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     DataObj_CanGoAsyncAndStartOpIfSo @ 0x18008686C (DataObj_CanGoAsyncAndStartOpIfSo.c)
 *     ?SHKeepDUIInitializedForThread@@YAJI@Z @ 0x180115A90 (-SHKeepDUIInitializedForThread@@YAJI@Z.c)
 *     ?_CleanupCache@CSyncIntegrationManager@@AEAAJXZ @ 0x180143818 (-_CleanupCache@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?ColorCorrectImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x18015389C (-ColorCorrectImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapFrameDecode@@PEAUIWICBitmapS.c)
 *     ?_GetsRGBTransformer@@YAJPEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAUIWICColorTransform@@@Z @ 0x18015399C (-_GetsRGBTransformer@@YAJPEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAUIWICImagingFactory.c)
 *     ??1CSyncStatusHandler@@EEAA@XZ @ 0x180158758 (--1CSyncStatusHandler@@EEAA@XZ.c)
 *     ?Initialize@CSyncStatusHandler@@UEAAJPEAUIShellItem@@K@Z @ 0x1801587B0 (-Initialize@CSyncStatusHandler@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x18017129C (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ??1?$ComPtr@UIAssocHandlerInfo@@@WRL@Microsoft@@QEAA@XZ @ 0x18017DEF4 (--1-$ComPtr@UIAssocHandlerInfo@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _lambda_acceda5bcaf4fb6e0acf8085fcd58448_::operator() @ 0x1801EABD4 (_lambda_acceda5bcaf4fb6e0acf8085fcd58448_--operator().c)
 *     ?QueueChangeNotify@CSyncIntegrationManager@@UEAAJPEAUISyncStatusCacheEntry@@@Z @ 0x1802242F0 (-QueueChangeNotify@CSyncIntegrationManager@@UEAAJPEAUISyncStatusCacheEntry@@@Z.c)
 *     ?_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x1802244B0 (-_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UISyncStatusPr.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x18022B6AC (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18023078C (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPoli.c)
 *     SetDefaultAssociation @ 0x180288310 (SetDefaultAssociation.c)
 *     ExecuteItemCommandAsync @ 0x1802A5404 (ExecuteItemCommandAsync.c)
 *     ??0CLauncherUIOptions@@QEAA@XZ @ 0x18035034C (--0CLauncherUIOptions@@QEAA@XZ.c)
 *     ?HasProtectedUserChoice@@YA_NXZ @ 0x18054976C (-HasProtectedUserChoice@@YA_NXZ.c)
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x18054A36C (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     SetDefaultAssociationForAssocHandler @ 0x18054B274 (SetDefaultAssociationForAssocHandler.c)
 *     ?GetCoreWindowForCallingThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18057959C (-GetCoreWindowForCallingThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCoreWindowForCurrentThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180579768 (-GetCoreWindowForCurrentThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x180579884 (-GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 *     ??$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchActivatedEventArgs@@$$QEAPEAUHSTRING__@@1@Z @ 0x18057BA3C (--$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@.c)
 *     ??1CActivatedEventArgsBase@@MEAA@XZ @ 0x18057BE1C (--1CActivatedEventArgsBase@@MEAA@XZ.c)
 *     ??1CActivatedEventArgsWithViewIdBase@@MEAA@XZ @ 0x18057BE88 (--1CActivatedEventArgsWithViewIdBase@@MEAA@XZ.c)
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ @ 0x18057BF10 (--1CLaunchActivatedEventArgs@@EEAA@XZ.c)
 *     ??R_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_@@QEBA@XZ @ 0x18057C018 (--R_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_@@QEBA@XZ.c)
 *     ?ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManager@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x18057C278 (-ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManager@@PEBG11W4ACTIVATE.c)
 *     ?InitializeViewDependent@CActivatedEventArgsBase@@UEAAJW4ApplicationExecutionState@Activation@ApplicationModel@Windows@@HPEAUISplashScreen@345@E@Z @ 0x18057D6A0 (-InitializeViewDependent@CActivatedEventArgsBase@@UEAAJW4ApplicationExecutionState@Activation@Ap.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18057E5B8 (-MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections.c)
 *     ?get_User@CActivatedEventArgsBase@@UEAAJPEAPEAUIUser@System@Windows@@@Z @ 0x18057EEC0 (-get_User@CActivatedEventArgsBase@@UEAAJPEAPEAUIUser@System@Windows@@@Z.c)
 *     ?put_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UEAAJPEAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x18057F160 (-put_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UEAAJPEAUIActivationViewSwitcher@.c)
 *     ?MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18057F3B0 (-MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Foundat.c)
 *     _lambda_e90f7fb63f91f5eae6e0bd0e5eeab4fe_::operator() @ 0x180581264 (_lambda_e90f7fb63f91f5eae6e0bd0e5eeab4fe_--operator().c)
 *     ?DUI_SendCloseBannerToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180582140 (-DUI_SendCloseBannerToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4_PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1805858C8 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4_PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACT.c)
 *     ?DragEnter@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180587190 (-DragEnter@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ @ 0x18058B2F0 (-_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ.c)
 *     ?CSyncStatusProviderInfo_CreateInstance@@YAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@0PEAPEAX@Z @ 0x18058B828 (-CSyncStatusProviderInfo_CreateInstance@@YAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@0PEA.c)
 *     ?OnSyncStatusChange@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x18058C7F0 (-OnSyncStatusChange@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLA.c)
 *     ?CreateConditionForPCSettingsQuery@@YAJPEBG0PEAPEAUICondition@@@Z @ 0x18058EA38 (-CreateConditionForPCSettingsQuery@@YAJPEBG0PEAPEAUICondition@@@Z.c)
 *     ?SetHighRelevanceOnlyQuery@@YAJPEAUICondition@@@Z @ 0x18058F50C (-SetHighRelevanceOnlyQuery@@YAJPEAUICondition@@@Z.c)
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIModeWithDesktopSwitch@@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z @ 0x180590460 (--$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERV.c)
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIModeWithDesktopSwitch@@@WRL@Microsoft@@@012@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z @ 0x180590594 (--$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4_ea_180590594.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@$$CBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@$$CBGAEAPEAUHWND__@@@Z @ 0x1805905D0 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@.c)
 *     ?DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z @ 0x180590920 (-DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z.c)
 *     ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z @ 0x180590A20 (-GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAU1@@Z @ 0x180590B30 (-GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAU1@@Z.c)
 *     ?_ExecSimpleDialogThreadProc@@YAKPEAX@Z @ 0x18059C680 (-_ExecSimpleDialogThreadProc@@YAKPEAX@Z.c)
 *     TryToResetToRecommendedApp @ 0x1805C75DC (TryToResetToRecommendedApp.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(
        __int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
