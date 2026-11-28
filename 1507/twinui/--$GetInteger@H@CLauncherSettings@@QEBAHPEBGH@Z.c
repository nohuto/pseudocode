/*
 * XREFs of ??$GetInteger@H@CLauncherSettings@@QEBAHPEBGH@Z @ 0x180120544
 * Callers:
 *     ??0CTileView@@QEAA@W4TILE_VIEW_FLAGS@@PEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@W4Identifier@CSubView@@PEAUIDeferredImageLoader@@@Z @ 0x180118F70 (--0CTileView@@QEAA@W4TILE_VIEW_FLAGS@@PEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@.c)
 *     ??0CInTileAnimationScheduler@@QEAA@XZ @ 0x18011EF18 (--0CInTileAnimationScheduler@@QEAA@XZ.c)
 *     ??0CGroupRearrangeEngine@@QEAA@PEAUIGridRearrangeEngineHost@@@Z @ 0x18011FEC0 (--0CGroupRearrangeEngine@@QEAA@PEAUIGridRearrangeEngineHost@@@Z.c)
 *     ??0CGroupBasedSummaryViewProvider@@QEAA@PEAUIGridLayout@@PEAUITileViewSink@@@Z @ 0x18012046C (--0CGroupBasedSummaryViewProvider@@QEAA@PEAUIGridLayout@@PEAUITileViewSink@@@Z.c)
 *     ?AccumulatePushScrollOffset@@YAHHHPEA_N@Z @ 0x18028D428 (-AccumulatePushScrollOffset@@YAHHHPEA_N@Z.c)
 *     ?ObservedMouseMove@CImmersiveLauncherApps@@UEAAJUtagPOINT@@G0@Z @ 0x18028F2E0 (-ObservedMouseMove@CImmersiveLauncherApps@@UEAAJUtagPOINT@@G0@Z.c)
 *     ?_TriggerHeaderControlsEntranceAnimation@CImmersiveLauncherApps@@AEAAXAEBUVIEW@@@Z @ 0x18029576C (-_TriggerHeaderControlsEntranceAnimation@CImmersiveLauncherApps@@AEAAXAEBUVIEW@@@Z.c)
 *     ?_TriggerLaunchDismissAnimationForStart@CImmersiveLauncherApps@@AEAAJ_N@Z @ 0x180295D40 (-_TriggerLaunchDismissAnimationForStart@CImmersiveLauncherApps@@AEAAJ_N@Z.c)
 *     ?_TriggerSessionLoginAnimationForAllApps@CImmersiveLauncherApps@@AEAAJXZ @ 0x18029611C (-_TriggerSessionLoginAnimationForAllApps@CImmersiveLauncherApps@@AEAAJXZ.c)
 *     ?_TriggerSessionLoginAnimationForStart@CImmersiveLauncherApps@@AEAAJXZ @ 0x180296414 (-_TriggerSessionLoginAnimationForStart@CImmersiveLauncherApps@@AEAAJXZ.c)
 *     ??0CGridGroup@@QEAA@XZ @ 0x1802E5544 (--0CGridGroup@@QEAA@XZ.c)
 *     ?ScheduleAnimations@CContentTransitionAnimationGroup@@UEAAJPEA_N@Z @ 0x180300AB0 (-ScheduleAnimations@CContentTransitionAnimationGroup@@UEAAJPEA_N@Z.c)
 *     ??0CGridTileElement@@QEAA@XZ @ 0x180345310 (--0CGridTileElement@@QEAA@XZ.c)
 *     ?_InitializeSummaryGridLayoutMetrics@CTileLayoutMetrics@@AEAAXPEBUCSize@Geometry@@0W4SUMMARY_VIEW_LAYOUT@@@Z @ 0x180599B58 (-_InitializeSummaryGridLayoutMetrics@CTileLayoutMetrics@@AEAAXPEBUCSize@Geometry@@0W4SUMMARY_VIE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherSettings::GetInteger<int>(__int64 a1, const WCHAR *a2, unsigned int a3)
{
  LSTATUS ValueW; // eax
  signed int v5; // ecx
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  DWORD v8; // [rsp+60h] [rbp+18h] BYREF

  v7 = a1;
  if ( g_launcherSettings )
  {
    v8 = 4;
    ValueW = RegGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid",
               a2,
               0x10u,
               0LL,
               &v7,
               &v8);
    v5 = ValueW;
    if ( ValueW > 0 )
      v5 = (unsigned __int16)ValueW | 0x80070000;
    if ( v5 >= 0 )
      return (unsigned int)v7;
  }
  return a3;
}
