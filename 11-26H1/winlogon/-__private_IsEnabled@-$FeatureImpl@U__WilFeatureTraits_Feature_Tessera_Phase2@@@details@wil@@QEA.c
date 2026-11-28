/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Tessera_Phase2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x140065368
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsWave1@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x140063FD8 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsWave1@@@de.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Tessera_Phase2@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x140063CF4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Tessera_Phase2@@@details.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Tessera_Phase2@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140064B80 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Tessera_Phase2@@@details@wil@@QEAAX_NW4Re.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Tessera_Phase2>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Tessera_Phase2>::GetCachedFeatureEnabledState(a1, &v8);
  v2 = v8 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Tessera_Phase2>::ReportUsage(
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
    v5 = _InterlockedCompareExchange64(&Feature_Tessera_Phase2__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
