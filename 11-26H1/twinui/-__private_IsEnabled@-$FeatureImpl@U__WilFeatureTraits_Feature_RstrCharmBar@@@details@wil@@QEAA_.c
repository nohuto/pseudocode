/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RstrCharmBar@@@details@wil@@QEAA_NXZ @ 0x1802282CC
 * Callers:
 *     ?ShouldRegisterCharmBar@@YA_NXZ @ 0x1800CDC50 (-ShouldRegisterCharmBar@@YA_NXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_RstrCharmBar@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18021D7B8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_RstrCharmBar@@@details@w.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RstrCharmBar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18021F3EC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RstrCharmBar@@@details@wil@@QEAAX_NW4Repo.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_RstrCharmBar>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RstrCharmBar>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RstrCharmBar>::ReportUsage((__int64)a1, v5 & 1, v3);
  Feature_RstrCharmBar__private_lastUsedTickCount = GetTickCount();
  return v2;
}
