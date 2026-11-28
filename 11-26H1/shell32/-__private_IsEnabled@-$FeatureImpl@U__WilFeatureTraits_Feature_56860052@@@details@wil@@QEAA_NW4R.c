/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56860052@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18034C3A4
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FAB20 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnSearchQueryStateChanged@CDefViewSink@@UEAAJIW4SEARCH_QUERY_STATE@@@Z @ 0x180340A00 (-OnSearchQueryStateChanged@CDefViewSink@@UEAAJIW4SEARCH_QUERY_STATE@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_56860052@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802067AC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_56860052@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_56860052@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023EE78 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_56860052@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_56860052>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_56860052>::GetCachedFeatureEnabledState(a1, &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_56860052>::ReportUsage((__int64)a1, v7 & 1, 0);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_56860052__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
