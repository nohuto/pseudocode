/*
 * XREFs of ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180019D64
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800EFE48 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z @ 0x18021D2D4 (-UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z.c)
 *     ?SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z @ 0x18021D3F8 (-SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z.c)
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ @ 0x18021D488 (-s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ.c)
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z @ 0x1802219F0 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x180239274 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 *     ?s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x18024E6CC (-s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z.c)
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z @ 0x18027AE88 (-PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z.c)
 *     ?ComputeImageColorizationColor@CWallpaperRenderer@@QEAAJPEAK@Z @ 0x18029A2E4 (-ComputeImageColorizationColor@CWallpaperRenderer@@QEAAJPEAK@Z.c)
 *     ?RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ @ 0x1804E1500 (-RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180500348 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x1805010D8 (-GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z.c)
 *     ?GetImageRectAt@CWallpaperRenderer@@QEAAJHPEAUtagRECT@@@Z @ 0x18050122C (-GetImageRectAt@CWallpaperRenderer@@QEAAJHPEAUtagRECT@@@Z.c)
 *     ?GetLastUpdatedIndex@CWallpaperRenderer@@QEBAHXZ @ 0x1805014D4 (-GetLastUpdatedIndex@CWallpaperRenderer@@QEBAHXZ.c)
 *     ?GetMonitorNumber@CWallpaperRenderer@@QEAAJIPEAI@Z @ 0x180501548 (-GetMonitorNumber@CWallpaperRenderer@@QEAAJIPEAI@Z.c)
 *     ?GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z @ 0x1805015DC (-GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z.c)
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x180501B10 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@.c)
 *     ?s_GetTranscodedImagePath@CWallpaperRenderer@@SAPEBGXZ @ 0x180503FDC (-s_GetTranscodedImagePath@CWallpaperRenderer@@SAPEBGXZ.c)
 *     ?v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180504510 (-v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z @ 0x180019DC4 (-get@-$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180019F1C (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopWallpaperTelemetry::WatchCurrentThread(__int64 a1, __int64 a2)
{
  __int64 v4; // rax

  v4 = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
         a1,
         _lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  *(_BYTE *)(a1 + 24) = 0;
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = v4;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = a1;
  *(_BYTE *)(a1 + 72) = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 32));
  return a1;
}
