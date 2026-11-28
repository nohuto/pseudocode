/*
 * XREFs of ?GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ @ 0x1801E1B34
 * Callers:
 *     ?GetMonitorDevicePathCount@CDesktopWallpaper@@UEAAJPEAI@Z @ 0x180506E80 (-GetMonitorDevicePathCount@CDesktopWallpaper@@UEAAJPEAI@Z.c)
 *     ?GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1805070E0 (-GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?_WriteMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x18050B540 (-_WriteMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int *__fastcall CWallpaperRenderer::GetMonitorDevicePathCount(CWallpaperRenderer *this)
{
  unsigned int **v1; // rdx
  unsigned int *result; // rax

  v1 = (unsigned int **)*((_QWORD *)this + 2);
  result = 0LL;
  if ( v1 )
  {
    result = *v1;
    if ( *v1 )
      return (unsigned int *)*result;
  }
  return result;
}
