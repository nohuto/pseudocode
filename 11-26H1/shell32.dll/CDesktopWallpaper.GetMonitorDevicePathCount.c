/*
 * XREFs of ?GetMonitorDevicePathCount@CDesktopWallpaper@@UEAAJPEAI@Z
 * Callers:
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ
 * Callees:
 *     ?GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ
 */

__int64 __fastcall CDesktopWallpaper::GetMonitorDevicePathCount(CDesktopWallpaper *this, unsigned int *a2)
{
  unsigned int v2; // r8d
  unsigned int MonitorDevicePathCount; // eax
  unsigned int *v4; // r9

  v2 = -2147467261;
  if ( a2 )
  {
    MonitorDevicePathCount = (unsigned int)CWallpaperRenderer::GetMonitorDevicePathCount((CDesktopWallpaper *)((char *)this + 56));
    *v4 = MonitorDevicePathCount;
    return MonitorDevicePathCount == 0;
  }
  return v2;
}
