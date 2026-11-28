/*
 * XREFs of ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801489A4
 * Callers:
 *     ?_ShowBorder@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@PEAUtagRECT@@@Z @ 0x180046CEC (-_ShowBorder@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@PEAUtagRECT@@@Z.c)
 *     ?ApplyCortanaWindowRegion@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@UtagRECT@@11_N2PEAUHMONITOR__@@@Z @ 0x180048BE0 (-ApplyCortanaWindowRegion@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@UtagRE.c)
 *     ?DirChangeCallback@IsGameManager@@CAXPEAXE@Z @ 0x180060930 (-DirChangeCallback@IsGameManager@@CAXPEAXE@Z.c)
 *     ?OnViewUncloaking@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180067670 (-OnViewUncloaking@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z @ 0x18006E028 (-ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z.c)
 *     ??1AltEscHotkeyHandler@@MEAA@XZ @ 0x1800ABA88 (--1AltEscHotkeyHandler@@MEAA@XZ.c)
 *     ?OnViewCreated@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800B55C0 (-OnViewCreated@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?RegisterExclusiveNexusRegistryChangeNotification@BroadcastDVRComponent@@AEAAXXZ @ 0x1800BBD44 (-RegisterExclusiveNexusRegistryChangeNotification@BroadcastDVRComponent@@AEAAXXZ.c)
 *     ?PlayTransitionToCortana@CStartExperienceManager@@UEAAJXZ @ 0x180252D50 (-PlayTransitionToCortana@CStartExperienceManager@@UEAAJXZ.c)
 *     ?OnViewUncloaking@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18025AED0 (-OnViewUncloaking@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CQuickConnectExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18025FE80 (-OnViewUncloaking@CQuickConnectExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?GetTimestampForPointerInput@MultitaskingViewGestureHandler@@AEBA_KI@Z @ 0x180381070 (-GetTimestampForPointerInput@MultitaskingViewGestureHandler@@AEBA_KI@Z.c)
 *     ??1?$ScopeExitFn@V_lambda_7a279617b1944b824f43206b1aa91b6d_@@@details@wil@@QEAA@XZ @ 0x1804F2DB8 (--1-$ScopeExitFn@V_lambda_7a279617b1944b824f43206b1aa91b6d_@@@details@wil@@QEAA@XZ.c)
 *     _lambda_7493af22f98de2f84c3c9f8a294e09ac_::operator() @ 0x1804F2E6C (_lambda_7493af22f98de2f84c3c9f8a294e09ac_--operator().c)
 *     ?_OnClientWindowReadyForPresentationChanged@OOBEExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x1804F34D0 (-_OnClientWindowReadyForPresentationChanged@OOBEExperienceManager@@AEAAJPEAUIClientWindowState@V.c)
 *     ?_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@_NPEAUtagRECT@@@Z @ 0x1804FC27C (-_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@M.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x1801FF070 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
 */

void __fastcall wil::details::in1diag3::_Log_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  wil::details::ReportFailure_GetLastError(this, a2, a3, a4);
}
