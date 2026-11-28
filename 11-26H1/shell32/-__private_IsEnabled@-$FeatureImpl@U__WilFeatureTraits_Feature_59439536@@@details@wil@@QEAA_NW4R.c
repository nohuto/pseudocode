/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59439536@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18021F5D8
 * Callers:
 *     ?GetWasCloudFlyoutHovered@ActionDetails@FileExplorerTelemetryCommon@@UEAA_NXZ @ 0x180225240 (-GetWasCloudFlyoutHovered@ActionDetails@FileExplorerTelemetryCommon@@UEAA_NXZ.c)
 *     ??R_lambda_bd25f92f57fa1fc91e904174f91d3684_@@QEBA@XZ @ 0x180332BA4 (--R_lambda_bd25f92f57fa1fc91e904174f91d3684_@@QEBA@XZ.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z @ 0x1803335B4 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_59439536@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18021E3E0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_59439536@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_59439536@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023AED8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_59439536@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_59439536>::__private_IsEnabled(__int64 a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  char v7; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59439536>::GetCachedFeatureEnabledState(a1, &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59439536>::ReportUsage(a1, v7 & 1);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_59439536__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
