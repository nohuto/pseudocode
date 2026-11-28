/*
 * XREFs of ?s_GetTranscodedImagePath@CWallpaperRenderer@@SAPEBGXZ @ 0x180503FDC
 * Callers:
 *     ?Enable@CDesktopWallpaper@@UEAAJH@Z @ 0x180505C40 (-Enable@CDesktopWallpaper@@UEAAJH@Z.c)
 * Callees:
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180019D64 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18001A148 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x1800F86C8 (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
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
