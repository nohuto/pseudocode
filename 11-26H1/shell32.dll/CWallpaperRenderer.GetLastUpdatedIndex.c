/*
 * XREFs of ?GetLastUpdatedIndex@CWallpaperRenderer@@QEBAHXZ
 * Callers:
 *     ?_WriteSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 */

__int64 __fastcall CWallpaperRenderer::GetLastUpdatedIndex(CWallpaperRenderer *this)
{
  __int64 v2; // rax
  unsigned int v3; // edi
  _BYTE v5[80]; // [rsp+20h] [rbp-68h] BYREF

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v5, (__int64)"CWallpaperRenderer::GetLastUpdatedIndex");
  v2 = *((_QWORD *)this + 2);
  v3 = -1;
  if ( v2 )
  {
    v3 = *(_DWORD *)(v2 + 348);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v5);
  return v3;
}
