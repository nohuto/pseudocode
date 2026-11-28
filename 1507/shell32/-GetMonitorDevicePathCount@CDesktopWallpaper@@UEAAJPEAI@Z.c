/*
 * XREFs of ?GetMonitorDevicePathCount@CDesktopWallpaper@@UEAAJPEAI@Z @ 0x1804B4530
 * Callers:
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1804B654C (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ?GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ @ 0x180586F00 (-GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::GetMonitorDevicePathCount(CDesktopWallpaper *this, unsigned int *a2)
{
  unsigned int v2; // r8d
  unsigned int MonitorDevicePathCount; // eax
  unsigned int *v4; // rdx

  v2 = -2147467261;
  if ( a2 )
  {
    MonitorDevicePathCount = CWallpaperRenderer::GetMonitorDevicePathCount((CDesktopWallpaper *)((char *)this + 16));
    *v4 = MonitorDevicePathCount;
    return MonitorDevicePathCount == 0;
  }
  return v2;
}
