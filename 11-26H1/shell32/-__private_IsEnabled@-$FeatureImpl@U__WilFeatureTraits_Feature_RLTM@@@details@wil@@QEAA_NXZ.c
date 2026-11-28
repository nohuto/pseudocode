/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x180242D3C
 * Callers:
 *     ?SHIsFileExplorerInTabletMode@@YA_NXZ @ 0x18010D4FC (-SHIsFileExplorerInTabletMode@@YA_NXZ.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1805436B4 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x180543710 (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     TabletModeHelpers::QueryTabletModeCallback @ 0x1805437B0 (TabletModeHelpers--QueryTabletModeCallback.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180227148 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAAX_NW4ReportingKin.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1805434D4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@AEAA.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled(__int64 a1)
{
  char v2; // di
  __int64 v3; // r8
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  char v8; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::GetCachedFeatureEnabledState(a1, &v8);
  v2 = v8 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::ReportUsage(a1, v8 & 1, v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_RLTM__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
