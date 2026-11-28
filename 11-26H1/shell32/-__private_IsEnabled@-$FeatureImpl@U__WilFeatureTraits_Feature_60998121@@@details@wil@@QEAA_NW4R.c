/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803B9DC0
 * Callers:
 *     ?NavigateAsyncCancel@CProperTreeHost@@AEAAXXZ @ 0x18022F760 (-NavigateAsyncCancel@CProperTreeHost@@AEAAXXZ.c)
 *     ?OnNavigateAsync@CProperTreeHost@@AEAAXXZ @ 0x180241750 (-OnNavigateAsync@CProperTreeHost@@AEAAXXZ.c)
 *     ?NavigateToAsync@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x1803B1D24 (-NavigateToAsync@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?NavigateToAsyncComplete@CProperTreeHost@@AEAAXXZ @ 0x1803B1F1C (-NavigateToAsyncComplete@CProperTreeHost@@AEAAXXZ.c)
 *     ?OnNavigateAsyncComplete@CProperTreeHost@@AEAAXXZ @ 0x1803B2C54 (-OnNavigateAsyncComplete@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180225270 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1803B13B8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::GetCachedFeatureEnabledState(a1, &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::ReportUsage((__int64)a1, v7 & 1, 0);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_60998121__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
