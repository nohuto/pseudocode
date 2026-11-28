/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61202788@@@details@wil@@QEAA_NXZ @ 0x180214FB4
 * Callers:
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ @ 0x1800447A0 (-_OnCollectionStarted@CDefView@@AEAAJXZ.c)
 *     ?_OnEnumDoneMessage@CDefView@@AEAAXXZ @ 0x1801FA144 (-_OnEnumDoneMessage@CDefView@@AEAAXXZ.c)
 *     ?FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z @ 0x1801FA3CC (-FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z.c)
 *     ?SetSearchTerm@SearchMetadata@@QEAAXPEBG@Z @ 0x180344710 (-SetSearchTerm@SearchMetadata@@QEAAXPEBG@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_61202788@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180214D48 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_61202788@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61202788@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023C45C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_61202788@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61202788>::__private_IsEnabled(__int64 a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  char v7; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61202788>::GetCachedFeatureEnabledState(a1, &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61202788>::ReportUsage(a1, v7 & 1);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_61202788__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
