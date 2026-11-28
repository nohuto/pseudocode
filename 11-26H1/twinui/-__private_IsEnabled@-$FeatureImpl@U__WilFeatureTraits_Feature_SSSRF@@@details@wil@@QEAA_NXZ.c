/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SSSRF@@@details@wil@@QEAA_NXZ @ 0x1801FAF84
 * Callers:
 *     ?Cleanup@CSharePickerExperienceManager@@AEAAXXZ @ 0x1801F3BEC (-Cleanup@CSharePickerExperienceManager@@AEAAXXZ.c)
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801FA144 (-ShowPicker@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SSSRF@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801F5098 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SSSRF@@@details@wil@@AEA.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SSSRF@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801F80D8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SSSRF@@@details@wil@@QEAAX_NW4ReportingKi.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SSSRF>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SSSRF>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SSSRF>::ReportUsage((__int64)a1, v5 & 1, v3);
  Feature_SSSRF__private_lastUsedTickCount = GetTickCount();
  return v2;
}
