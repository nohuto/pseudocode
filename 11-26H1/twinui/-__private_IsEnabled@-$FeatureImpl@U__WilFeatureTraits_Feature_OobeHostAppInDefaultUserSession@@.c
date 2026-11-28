/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeHostAppInDefaultUserSession@@@details@wil@@QEAA_NXZ @ 0x1803A4390
 * Callers:
 *     ??1CXHHostAppManagerBase@@MEAA@XZ @ 0x1803A0FBC (--1CXHHostAppManagerBase@@MEAA@XZ.c)
 *     ?OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ @ 0x1803A2DE0 (-OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeHostAppInDefaultUserSession@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1803A1810 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_OobeHostAppInDefaultUser.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeHostAppInDefaultUserSession@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803A33B0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_OobeHostAppInDefaultUserSession@@@details.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeHostAppInDefaultUserSession>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeHostAppInDefaultUserSession>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeHostAppInDefaultUserSession>::ReportUsage(
    (__int64)a1,
    v5 & 1,
    v3);
  Feature_OobeHostAppInDefaultUserSession__private_lastUsedTickCount = GetTickCount();
  return v2;
}
