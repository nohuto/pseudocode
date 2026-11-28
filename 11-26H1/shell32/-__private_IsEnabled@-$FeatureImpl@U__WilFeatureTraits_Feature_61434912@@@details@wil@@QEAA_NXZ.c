/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61434912@@@details@wil@@QEAA_NXZ @ 0x1805C0FFC
 * Callers:
 *     ?IsKeyMissing@CDefaultAssociationsProfileHandler@@AEAA_NPEBG@Z @ 0x1805BF7E4 (-IsKeyMissing@CDefaultAssociationsProfileHandler@@AEAA_NPEBG@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61434912@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1805BF45C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_61434912@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_61434912@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1805C019C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_61434912@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61434912>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61434912>::GetCachedFeatureEnabledState(a1, &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61434912>::ReportUsage((volatile signed __int32 *)a1, v7 & 1);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_61434912__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
