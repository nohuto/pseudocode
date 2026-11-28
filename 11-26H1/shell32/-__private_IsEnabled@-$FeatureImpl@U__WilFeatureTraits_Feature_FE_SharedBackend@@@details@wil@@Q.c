/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FE_SharedBackend@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18034CA48
 * Callers:
 *     ?GetHomeGroupingFromShellItem@FileExplorerTelemetry@@CAJPEAUIShellItem@@PEAW4HomeGrouping@FileExplorerTelemetryCommon@@@Z @ 0x18023FB38 (-GetHomeGroupingFromShellItem@FileExplorerTelemetry@@CAJPEAUIShellItem@@PEAW4HomeGrouping@FileEx.c)
 *     ?_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z@wistd@@@Z @ 0x18027EC9C (-_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEB.c)
 *     ?GetHomeGroupingFromShellItem@ActionSourceTelemetry@FileExplorerTelemetryCommon@@CAJPEAUIShellItem@@PEAW4HomeGrouping@2@@Z @ 0x18033C8FC (-GetHomeGroupingFromShellItem@ActionSourceTelemetry@FileExplorerTelemetryCommon@@CAJPEAUIShellIt.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FE_SharedBackend@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180339358 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_FE_SharedBackend@@@detai.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FE_SharedBackend@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180342F28 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FE_SharedBackend@@@details@wil@@QEAAX_NW4.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FE_SharedBackend>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FE_SharedBackend>::GetCachedFeatureEnabledState(a1, &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FE_SharedBackend>::ReportUsage(
    (volatile signed __int32 *)a1,
    v7 & 1);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_FE_SharedBackend__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
