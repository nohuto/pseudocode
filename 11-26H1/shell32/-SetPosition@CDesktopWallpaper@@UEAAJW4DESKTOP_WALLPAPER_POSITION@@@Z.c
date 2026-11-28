/*
 * XREFs of ?SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180508CA0
 * Callers:
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1801C99B0 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?_ReadOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x18050A2EC (-_ReadOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z @ 0x18050A96C (-_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z.c)
 * Callees:
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x1800F7F28 (-ReadPolicyForWPStyle@@YAHPEAK@Z.c)
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ @ 0x1801C9C78 (-_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?_DelayUpdate@CDesktopWallpaper@@AEAAJXZ @ 0x180509CF0 (-_DelayUpdate@CDesktopWallpaper@@AEAAJXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::SetPosition(__int64 a1, unsigned int a2)
{
  unsigned int v4; // ebx
  _DWORD *v5; // rax

  if ( a2 > 5 )
  {
    return (unsigned int)-2147024809;
  }
  else if ( (unsigned int)ReadPolicyForWPStyle(0LL) )
  {
    return 1;
  }
  else
  {
    v4 = -2147024882;
    if ( CDesktopWallpaper::_EnsureModifiedState((CDesktopWallpaper *)(a1 - 32)) )
    {
      v5 = *(_DWORD **)(a1 + 648);
      *v5 |= 4u;
      v5[9] = a2;
      return (unsigned int)CDesktopWallpaper::_DelayUpdate((CDesktopWallpaper *)(a1 - 32));
    }
  }
  return v4;
}
