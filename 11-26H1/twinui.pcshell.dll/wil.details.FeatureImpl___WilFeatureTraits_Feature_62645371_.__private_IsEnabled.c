/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62645371@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?IsC2DAllowedByITPolicy@AIXPolicyHelper@@YA_NXZ
 *     ?IsC2DAllowedOnDeviceByPolicy@AIXPolicyHelper@@YA_NXZ
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_62645371@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_62645371@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_62645371>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62645371>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62645371>::ReportUsage((volatile signed __int32 *)a1, v5 & 1, v3);
  Feature_62645371__private_lastUsedTickCount = GetTickCount();
  return v2;
}
