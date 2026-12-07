/*
 * XREFs of ?CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z
 * Callees:
 *     ?GetMonitorRectAt@CMultimonWallpaperState@@QEAA_NHPEAUtagRECT@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CWallpaperRenderer::CountActiveMonitors(CWallpaperRenderer *this)
{
  int **v1; // rax
  unsigned int v3; // ebx
  int v4; // edi
  HDPA *v5; // rcx
  char MonitorRectAt; // al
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
        v5 = (HDPA *)*((_QWORD *)this + 2);
        v9 = 0LL;
        MonitorRectAt = CMultimonWallpaperState::GetMonitorRectAt(v5, v4, &v9);
        v7 = v3 + 1;
        if ( !MonitorRectAt )
        {
          v7 = v3;
        }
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
