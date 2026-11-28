/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TPTSHM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802E3AF0
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ShCore_ComTaskPoolSharedEventRefCount@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1802E2DEC (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ShCore_ComTaskPoolShare.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TPTSHM@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1802E2CB8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TPTSHM@@@details@wil@@AE.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TPTSHM@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802E35D0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TPTSHM@@@details@wil@@QEAAX_NW4ReportingK.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TPTSHM>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TPTSHM>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TPTSHM>::ReportUsage((__int64)a1, v5 & 1, v3);
  Feature_TPTSHM__private_lastUsedTickCount = GetTickCount();
  return v2;
}
