/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppBarDesktopIconOverlay@@@details@wil@@QEAA_NXZ @ 0x180205CE4
 * Callers:
 *     ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z @ 0x1800F97D4 (-GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppBarDesktopIconOverlay@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180205C28 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppBarDesktopIconOverlay@@@details@wil@@Q.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AppBarDesktopIconOverlay@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023B52C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AppBarDesktopIconOverlay.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppBarDesktopIconOverlay>::__private_IsEnabled(
        __int64 a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  char v7; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppBarDesktopIconOverlay>::GetCachedFeatureEnabledState(a1, &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppBarDesktopIconOverlay>::ReportUsage(a1, v7 & 1, 3u);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_AppBarDesktopIconOverlay__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
