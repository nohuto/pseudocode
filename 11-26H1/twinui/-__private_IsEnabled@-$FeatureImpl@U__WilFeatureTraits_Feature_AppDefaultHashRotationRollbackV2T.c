/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationRollbackV2ToV1@@@details@wil@@QEAA_NXZ @ 0x180374D0C
 * Callers:
 *     ?getAssociationsHashVersion@@YAKXZ @ 0x18037503C (-getAssociationsHashVersion@@YAKXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationRollbackV2ToV1@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180372A3C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationRo.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationRollbackV2ToV1@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180374114 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationRollbackV2ToV1@@@de.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationRollbackV2ToV1>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationRollbackV2ToV1>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationRollbackV2ToV1>::ReportUsage(
    (__int64)a1,
    v5 & 1,
    v3);
  Feature_AppDefaultHashRotationRollbackV2ToV1__private_lastUsedTickCount = GetTickCount();
  return v2;
}
