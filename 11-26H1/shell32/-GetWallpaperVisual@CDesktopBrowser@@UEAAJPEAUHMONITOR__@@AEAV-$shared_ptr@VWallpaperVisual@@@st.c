/*
 * XREFs of ?GetWallpaperVisual@CDesktopBrowser@@UEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z @ 0x1800F90D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z @ 0x180054EC4 (-GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VWallpaperVisual@@.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800F9778 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 */

__int64 __fastcall CDesktopBrowser::GetWallpaperVisual(__int64 a1, HMONITOR a2, __int64 a3)
{
  if ( CDesktopBrowser::_EnsureDesktopWallpaper((CDesktopBrowser *)(a1 - 72)) )
    return CWallpaperRenderer::GetWallpaperVisual(*(_QWORD *)(a1 + 360) + 88LL, a2, a3);
  else
    return 2147500037LL;
}
