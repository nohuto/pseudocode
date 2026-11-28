/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NXZ @ 0x1802072EC
 * Callers:
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802033E0 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?PositionView@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x180203F74 (-PositionView@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x18031FE30 (-LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@.c)
 *     ?CreateSoftLandingMetadataV2@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUhstring@winrt@@AEAUCreativeVisualDataForGuidedTours@2345@PEAUHWND__@@PEBUtagRECT@@2PEBG3@Z @ 0x1803278BC (-CreateSoftLandingMetadataV2@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AUhstring@wi.c)
 *     _lambda_f6ebec3e651697f256945acc2e6958ab_::operator() @ 0x180332920 (_lambda_f6ebec3e651697f256945acc2e6958ab_--operator().c)
 *     ?Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x1803341DC (-Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifi.c)
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x18033517C (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG000@Z @ 0x1803369DC (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG000@Z.c)
 *     ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x180339E60 (-UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJP.c)
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x180345830 (-_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAU.c)
 *     ?_FindRootElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x180345CF4 (-_FindRootElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUI.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180200BBC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18020554C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEA.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::ReportUsage((__int64)a1, v5 & 1, v3);
  Feature_SoftLandingGuidedTours__private_lastUsedTickCount = GetTickCount();
  return v2;
}
