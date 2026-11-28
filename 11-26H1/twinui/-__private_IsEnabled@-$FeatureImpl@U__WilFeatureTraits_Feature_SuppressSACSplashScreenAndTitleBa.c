/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SuppressSACSplashScreenAndTitleBar@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18013A76C
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_StoreSACIntegration@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180130C64 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_StoreSACIntegration@@@d.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SuppressSACSplashScreenAndTitleBar@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18012FEE8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SuppressSACSplashScreenA.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SuppressSACSplashScreenAndTitleBar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180138B6C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SuppressSACSplashScreenAndTitleBar@@@deta.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SuppressSACSplashScreenAndTitleBar>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SuppressSACSplashScreenAndTitleBar>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SuppressSACSplashScreenAndTitleBar>::ReportUsage(
    (__int64)a1,
    v5 & 1,
    v3);
  Feature_SuppressSACSplashScreenAndTitleBar__private_lastUsedTickCount = GetTickCount();
  return v2;
}
