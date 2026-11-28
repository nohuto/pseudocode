/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60813048@@@details@wil@@QEAA_NXZ @ 0x180212440
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800BFFF0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1800E2D68 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?EnsureContextMenuPresenter@CDesktopBrowser@@IEAAJXZ @ 0x1800E44A0 (-EnsureContextMenuPresenter@CDesktopBrowser@@IEAAJXZ.c)
 *     ?GetCommandString@CSendToMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1801F68C0 (-GetCommandString@CSendToMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?evaluate@_tip_ContextMenuInitTest@@QEAAXXZ @ 0x180293A50 (-evaluate@_tip_ContextMenuInitTest@@QEAAXXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_60813048@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180206D60 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_60813048@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_60813048@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023DE04 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_60813048@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_60813048>::__private_IsEnabled(__int64 a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  char v7; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60813048>::GetCachedFeatureEnabledState(a1, &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60813048>::ReportUsage(a1, v7 & 1, 3u);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_60813048__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
