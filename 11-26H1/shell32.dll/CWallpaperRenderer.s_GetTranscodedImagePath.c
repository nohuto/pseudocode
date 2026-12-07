/*
 * XREFs of ?s_GetTranscodedImagePath@CWallpaperRenderer@@SAPEBGXZ
 * Callers:
 *     ?Enable@CDesktopWallpaper@@UEAAJH@Z
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
unsigned __int16 *CWallpaperRenderer::s_GetTranscodedImagePath(void)
{
  unsigned __int16 *TranscodedImagePath; // rbx
  _BYTE v2[80]; // [rsp+20h] [rbp-68h] BYREF

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v2, (__int64)"CWallpaperRenderer::s_GetTranscodedImagePath");
  TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath();
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v2);
  return TranscodedImagePath;
}
