/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ShCore_ComTaskPoolSharedEventRefCount@@@details@wil@@QEAA_NXZ @ 0x1802E3A98
 * Callers:
 *     ?Release@CRefThread@@UEAAKXZ @ 0x1802E33E0 (-Release@CRefThread@@UEAAKXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ShCore_ComTaskPoolSharedEventRefCount@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1802E2B84 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ShCore_ComTaskPoolShared.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ShCore_ComTaskPoolSharedEventRefCount@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802E3540 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ShCore_ComTaskPoolSharedEventRefCount@@@d.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShCore_ComTaskPoolSharedEventRefCount>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShCore_ComTaskPoolSharedEventRefCount>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShCore_ComTaskPoolSharedEventRefCount>::ReportUsage(
    (__int64)a1,
    v5 & 1,
    v3);
  Feature_ShCore_ComTaskPoolSharedEventRefCount__private_lastUsedTickCount = GetTickCount();
  return v2;
}
