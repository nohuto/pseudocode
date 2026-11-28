/*
 * XREFs of ?CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ @ 0x1801E49B4
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1800F8A4C (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x180239274 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 * Callees:
 *     ?GetMonitorRectAt@CMultimonWallpaperState@@QEAA_NHPEAUtagRECT@@@Z @ 0x1801E7CC0 (-GetMonitorRectAt@CMultimonWallpaperState@@QEAA_NHPEAUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CWallpaperRenderer::CountActiveMonitors(CWallpaperRenderer *this)
{
  int **v1; // rax
  unsigned int v3; // ebx
  int v4; // edi
  CMultimonWallpaperState *v5; // rcx
  bool MonitorRectAt; // al
  unsigned int v7; // ecx
  struct tagRECT v9; // [rsp+20h] [rbp-28h] BYREF

  v1 = (int **)*((_QWORD *)this + 2);
  if ( v1 )
  {
    v3 = 0;
    if ( *v1 )
    {
      v4 = **v1;
      while ( --v4 >= 0 )
      {
        v5 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
        v9 = 0LL;
        MonitorRectAt = CMultimonWallpaperState::GetMonitorRectAt(v5, v4, &v9);
        v7 = v3 + 1;
        if ( !MonitorRectAt )
          v7 = v3;
        v3 = v7;
      }
    }
  }
  else
  {
    return 1;
  }
  return v3;
}
