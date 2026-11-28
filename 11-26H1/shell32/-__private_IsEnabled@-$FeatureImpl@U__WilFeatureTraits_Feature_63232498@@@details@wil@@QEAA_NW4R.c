/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803C1F40
 * Callers:
 *     ?ApplyReadyTileIcons@CConflictResolutionDlg@@AEAAXXZ @ 0x1803BDF30 (-ApplyReadyTileIcons@CConflictResolutionDlg@@AEAAXXZ.c)
 *     ?FindRegularTile@CConflictResolutionDlg@@AEAAPEAVCItemTile@@H@Z @ 0x1803BE558 (-FindRegularTile@CConflictResolutionDlg@@AEAAPEAVCItemTile@@H@Z.c)
 *     ?QueueTileIconLoad@CConflictResolutionDlg@@EEAAJHPEAUIShellItem@@UtagSIZE@@@Z @ 0x1803BF730 (-QueueTileIconLoad@CConflictResolutionDlg@@EEAAJHPEAUIShellItem@@UtagSIZE@@@Z.c)
 *     ?SetIconBitmap@CItemTile@@AEAAJV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1803BFAA4 (-SetIconBitmap@CItemTile@@AEAAJV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP_.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1803BE658 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803BF914 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_63232498>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_63232498>::GetCachedFeatureEnabledState(a1, &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_63232498>::ReportUsage((volatile signed __int32 *)a1, v7 & 1, 0);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_63232498__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
