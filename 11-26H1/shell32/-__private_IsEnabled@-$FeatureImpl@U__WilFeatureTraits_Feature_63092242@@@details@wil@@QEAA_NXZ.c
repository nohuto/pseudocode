/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63092242@@@details@wil@@QEAA_NXZ @ 0x180480ACC
 * Callers:
 *     ?evaluate@_tip_IndexerUpToDateForFolderScope@@QEAAXXZ @ 0x180280D6C (-evaluate@_tip_IndexerUpToDateForFolderScope@@QEAAXXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_63092242@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18047D478 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_63092242@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_63092242@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18047F878 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_63092242@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_63092242>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_63092242>::GetCachedFeatureEnabledState(a1, &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_63092242>::ReportUsage((volatile signed __int32 *)a1, v7 & 1);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_63092242__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
