/*
 * XREFs of ?GetMonitorRECT@CDesktopWallpaper@@UEAAJPEBGPEAUtagRECT@@@Z @ 0x180506F10
 * Callers:
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z @ 0x18050A96C (-_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z.c)
 * Callees:
 *     ?FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z @ 0x1801523BC (-FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z.c)
 *     ?GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z @ 0x1805015DC (-GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::GetMonitorRECT(CDesktopWallpaper *this, char *a2, struct tagRECT *a3)
{
  __int64 result; // rax
  CWallpaperRenderer *v5; // rdi
  int Monitor; // eax

  result = 2147500035LL;
  if ( a3 )
  {
    v5 = (CDesktopWallpaper *)((char *)this + 56);
    Monitor = CWallpaperRenderer::FindMonitor((CDesktopWallpaper *)((char *)this + 56), a2);
    if ( Monitor < 0 )
      return 2147942487LL;
    else
      return CWallpaperRenderer::GetMonitorRECT(v5, Monitor, a3);
  }
  return result;
}
