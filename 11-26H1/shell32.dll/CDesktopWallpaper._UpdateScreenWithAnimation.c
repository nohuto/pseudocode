/*
 * XREFs of ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z
 * Callers:
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ
 * Callees:
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z
 */

void __fastcall CDesktopWallpaper::_UpdateScreenWithAnimation(CDesktopWallpaper *this)
{
  bool v2; // bl

  v2 = 0;
  if ( !UpdateWallpaperTransition(4, 0LL) )
  {
    v2 = UpdateWallpaperTransition(2, 0LL) >= 0;
  }
  CWallpaperRenderer::Invalidate((CDesktopWallpaper *)((char *)this + 88));
  UpdateWallpaperTransition(7, 0LL);
  if ( v2 )
  {
    UpdateWallpaperTransition(3, g_wallpaperAnimationDurationMs);
  }
}
