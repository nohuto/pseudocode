/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60997935@@@details@wil@@QEAA_NXZ @ 0x1802125A0
 * Callers:
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x18003AAC0 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1801310BC (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_60997935@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180207068 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_60997935@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_60997935@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023E824 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_60997935@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997935>::__private_IsEnabled(__int64 a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  char v7; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997935>::GetCachedFeatureEnabledState(a1, &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997935>::ReportUsage(a1, v7 & 1);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_60997935__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
