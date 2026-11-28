/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SCFCS@@@details@wil@@QEAA_NXZ @ 0x1801FAE7C
 * Callers:
 *     ?Cleanup@CSharePickerExperienceManager@@AEAAXXZ @ 0x1801F3BEC (-Cleanup@CSharePickerExperienceManager@@AEAAXXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SCFCS@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801F4CFC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SCFCS@@@details@wil@@AEA.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SCFCS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801F7F28 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SCFCS@@@details@wil@@QEAAX_NW4ReportingKi.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SCFCS>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SCFCS>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SCFCS>::ReportUsage((__int64)a1, v5 & 1, v3);
  Feature_SCFCS__private_lastUsedTickCount = GetTickCount();
  return v2;
}
