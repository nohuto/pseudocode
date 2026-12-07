/*
 * XREFs of ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 * Callers:
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z
 *     ?_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@_NPEAUtagRECT@@@Z
 *     ?_OnClientWindowReadyForPresentationChanged@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z
 *     ?CalculatePositionRect@CSoftLandingExperienceManager@@AEAA?AUtagRECT@@W4SoftLandingViewState@1@@Z
 *     ?CheckAndUpdateOnScreenState@CInputDialExperienceManager@@AEAAX_K@Z
 *     ?Destroy@ProxyModalWindow@Internal@ShellExperienceHelpers@@UEAAXXZ
 *     ?EnsureBubbleAboveTarget@CSoftLandingExperienceManager@@AEAAJXZ
 *     ?IsUiLanguageRtl@@YA_NXZ
 *     ?NotifyRequestFocusChange@CPenWorkspaceExperienceManager@@EEAAJPEAH@Z
 *     ?OnEventQueued@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z
 *     ?OnViewUncloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?RuntimeClassInitialize@NotesManager@@QEAAJXZ
 *     ?SetEnterpriseId@BadgeWindow@@UEAAJPEBG@Z
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ
 *     ?UpdateFramePositionAndSize@CSharePickerExperienceManager@@AEAAJURect@Foundation@Windows@@@Z
 *     ?UpdateRegistration@ShellHotkeyRegistrationImpl@@AEAAXXZ
 *     _lambda_846b49af9d8724ecc0d942aa15f2db72_::operator()
 *     _lambda_de2799cf24d54149a9f665854cfe8714_::operator()
 *     wil::details::ScopeExitFn__lambda_cf52042dca7f7aa7ef9b5ca1e95c690c___::_ScopeExitFn__lambda_cf52042dca7f7aa7ef9b5ca1e95c690c___
 * Callees:
 *     ??$ReportFailure_GetLastError@$01@details@wil@@YAKPEAXIPEBD110@Z
 */

void __fastcall wil::details::in1diag3::_Log_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  int v4; // [rsp+20h] [rbp-18h]
  const char *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::ReportFailure_GetLastError<2>(this, a2, a3, a4, v4, retaddr);
}
