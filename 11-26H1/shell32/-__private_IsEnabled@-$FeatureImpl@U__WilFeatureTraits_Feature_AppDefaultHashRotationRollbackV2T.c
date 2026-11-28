/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationRollbackV2ToV1@@@details@wil@@QEAA_NXZ @ 0x18054AC04
 * Callers:
 *     ?getAssociationsHashVersion@@YAKXZ @ 0x18054AF88 (-getAssociationsHashVersion@@YAKXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationRollbackV2ToV1@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1805489F8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationRo.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationRollbackV2ToV1@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180549EF4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationRollbackV2ToV1@@@de.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationRollbackV2ToV1>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationRollbackV2ToV1>::GetCachedFeatureEnabledState(
    a1,
    &v8);
  v2 = v8 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationRollbackV2ToV1>::ReportUsage(
    (volatile signed __int32 *)a1,
    v8 & 1,
    v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_AppDefaultHashRotationRollbackV2ToV1__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
