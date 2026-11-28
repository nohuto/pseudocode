/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61637429@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805C5BF0
 * Callers:
 *     ?GetClearState@@YAJPEBGPEAK@Z @ 0x1805C3658 (-GetClearState@@YAJPEBGPEAK@Z.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_63525535@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1805C39D0 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_63525535@@@details@wil@.c)
 *     ?PostAppClearToast@@YAJPEBG@Z @ 0x1805C437C (-PostAppClearToast@@YAJPEBG@Z.c)
 *     ?RemoveClearState@@YAJPEBG@Z @ 0x1805C4CBC (-RemoveClearState@@YAJPEBG@Z.c)
 *     ?SetClearState@@YAJPEBGK@Z @ 0x1805C5010 (-SetClearState@@YAJPEBGK@Z.c)
 *     TryToSetClearStateAndToast @ 0x1805C7B68 (TryToSetClearStateAndToast.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61637429@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1805C33D0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_61637429@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_61637429@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1805C4E34 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_61637429@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::GetCachedFeatureEnabledState(a1, &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::ReportUsage((volatile signed __int32 *)a1, v7 & 1, 0);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_61637429__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
