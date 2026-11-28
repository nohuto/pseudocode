/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SPCVND_CF@@@details@wil@@QEAA_NXZ @ 0x1801FAF2C
 * Callers:
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801FA144 (-ShowPicker@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SPCVND_CF@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801F4F64 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SPCVND_CF@@@details@wil@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SPCVND_CF@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801F8048 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SPCVND_CF@@@details@wil@@QEAAX_NW4Reporti.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SPCVND_CF>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SPCVND_CF>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SPCVND_CF>::ReportUsage((__int64)a1, v5 & 1, v3);
  Feature_SPCVND_CF__private_lastUsedTickCount = GetTickCount();
  return v2;
}
