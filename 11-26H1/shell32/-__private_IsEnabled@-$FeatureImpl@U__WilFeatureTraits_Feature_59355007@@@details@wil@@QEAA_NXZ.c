/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59355007@@@details@wil@@QEAA_NXZ @ 0x180216A24
 * Callers:
 *     ?_GetEnumFlags@CDefView@@AEAAKXZ @ 0x1800433A8 (-_GetEnumFlags@CDefView@@AEAAKXZ.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x180044824 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_59355007@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802153F4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_59355007@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_59355007@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023C318 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_59355007@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_59355007>::__private_IsEnabled(__int64 a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  char v7; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59355007>::GetCachedFeatureEnabledState(a1, &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59355007>::ReportUsage(a1, v7 & 1, 3u);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_59355007__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
