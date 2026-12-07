/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callers:
 *     ?DrawNativeThumbnail@CItemThumbnail@@AEAAJPEAUHDC__@@UtagPOINT@@UtagSIZE@@@Z
 *     ?InvalidateDragWithInfoCache@CDragDropHelper@@AEAAXXZ
 *     ?RescaleDragImageForTargetMonitor@CDragDropHelper@@AEAAJPEA_N@Z
 *     ?s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z
 *     DragTargetLogicalToPhysical
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::GetCachedFeatureEnabledState(a1, &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::ReportUsage((volatile signed __int32 *)a1, v7 & 1, 0);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
    {
      break;
    }
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_61136950__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
