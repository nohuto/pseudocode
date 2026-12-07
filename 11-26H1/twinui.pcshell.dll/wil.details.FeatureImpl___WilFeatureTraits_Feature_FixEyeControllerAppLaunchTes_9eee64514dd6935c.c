/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixEyeControllerAppLaunchTestViewNotCreated@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?_CreateModalExperienceAsync@AccessibilityExperienceManager@@AEAAJXZ
 *     ?_OnViewCreated@AccessibilityExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z
 *     _lambda_7d891eafba288d97c262b4b38c90b1d0_::operator()
 *     wil::details::ScopeExitFn__lambda_725fad95071c56a1d6f30c681d3119ce___::_ScopeExitFn__lambda_725fad95071c56a1d6f30c681d3119ce___
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FixEyeControllerAppLaunchTestViewNotCreated@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FixEyeControllerAppLaunchTestViewNotCreated@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixEyeControllerAppLaunchTestViewNotCreated>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixEyeControllerAppLaunchTestViewNotCreated>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixEyeControllerAppLaunchTestViewNotCreated>::ReportUsage(
    (volatile signed __int32 *)a1,
    v5 & 1,
    v3);
  Feature_FixEyeControllerAppLaunchTestViewNotCreated__private_lastUsedTickCount = GetTickCount();
  return v2;
}
