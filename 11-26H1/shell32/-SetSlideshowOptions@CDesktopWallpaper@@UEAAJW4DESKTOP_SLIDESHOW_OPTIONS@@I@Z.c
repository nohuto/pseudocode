/*
 * XREFs of ?SetSlideshowOptions@CDesktopWallpaper@@UEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x180508DB0
 * Callers:
 *     ?_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x18050A39C (-_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 * Callees:
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ @ 0x1801C9C78 (-_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?_DelayUpdate@CDesktopWallpaper@@AEAAJXZ @ 0x180509CF0 (-_DelayUpdate@CDesktopWallpaper@@AEAAJXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::SetSlideshowOptions(__int64 a1, int a2, int a3)
{
  unsigned int v6; // ebx
  _DWORD *v7; // rax

  v6 = -2147024882;
  if ( CDesktopWallpaper::_EnsureModifiedState((CDesktopWallpaper *)(a1 - 32)) )
  {
    v7 = *(_DWORD **)(a1 + 648);
    *v7 |= 0x10u;
    v7[12] = a2;
    v7[13] = a3;
    return (unsigned int)CDesktopWallpaper::_DelayUpdate((CDesktopWallpaper *)(a1 - 32));
  }
  return v6;
}
