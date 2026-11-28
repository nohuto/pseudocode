/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60738547@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803FEC74
 * Callers:
 *     ?GetCopyEngineBackgroundColor@@YAKXZ @ 0x1803F42C0 (-GetCopyEngineBackgroundColor@@YAKXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_60738547@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1803F417C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_60738547@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_60738547@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803F81E0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_60738547@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_60738547>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60738547>::GetCachedFeatureEnabledState(a1, &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60738547>::ReportUsage((volatile signed __int32 *)a1, v7 & 1, 0);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_60738547__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
