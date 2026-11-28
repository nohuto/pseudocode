/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61011963@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18034C598
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_62166875@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18033B380 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_62166875@@@details@wil@.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_61011963@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18022C554 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_61011963@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61011963@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023E968 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_61011963@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61011963>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61011963>::GetCachedFeatureEnabledState(a1, &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61011963>::ReportUsage((__int64)a1, v7 & 1, 0);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_61011963__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
