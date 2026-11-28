/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ReduceSlideshowContextMenuLatency@@@details@wil@@QEAA_NXZ @ 0x180588FC4
 * Callers:
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x18015EF68 (-_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z.c)
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x1802270DC (-_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ.c)
 *     ?_StopWorkerThread@CSlideshow@@AEAAXXZ @ 0x180588F3C (-_StopWorkerThread@CSlideshow@@AEAAXXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ReduceSlideshowContextMenuLatency@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180587FF8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ReduceSlideshowContextMe.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ReduceSlideshowContextMenuLatency@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180588734 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ReduceSlideshowContextMenuLatency@@@detai.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReduceSlideshowContextMenuLatency>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReduceSlideshowContextMenuLatency>::GetCachedFeatureEnabledState(
    a1,
    &v8);
  v2 = v8 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReduceSlideshowContextMenuLatency>::ReportUsage(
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
    v5 = _InterlockedCompareExchange64(&Feature_ReduceSlideshowContextMenuLatency__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
