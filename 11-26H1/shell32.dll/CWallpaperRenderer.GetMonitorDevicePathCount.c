/*
 * XREFs of ?GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ
 * Callers:
 *     ?_WriteMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z
 *     ?GetMonitorDevicePathCount@CDesktopWallpaper@@UEAAJPEAI@Z
 *     ?GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z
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
    {
      return (unsigned int *)*result;
    }
  }
  return result;
}
