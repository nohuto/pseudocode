/*
 * XREFs of ?SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z @ 0x18021D3F8
 * Callers:
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z @ 0x18021D2D4 (-UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180500348 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x18050A39C (-_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 * Callees:
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180019D64 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18001A148 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800EBED4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWallpaperRenderer::SetLastUpdatedIndex(CWallpaperRenderer *this, int a2)
{
  __int64 v4; // rax
  _BYTE v5[80]; // [rsp+20h] [rbp-68h] BYREF

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v5, (__int64)"CWallpaperRenderer::SetLastUpdatedIndex");
  v4 = *((_QWORD *)this + 2);
  if ( v4 )
  {
    *(_DWORD *)(v4 + 348) = a2;
    SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"LastUpdated", a2);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v5);
}
