/*
 * XREFs of ?GetStatus@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_STATE@@@Z @ 0x1800F8220
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800F83B8 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1801356D8 (IsWallpaperDisabledByTerminalServerClient.c)
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x1801C2F74 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopWallpaper::GetStatus(CDesktopWallpaper *this, enum DESKTOP_SLIDESHOW_STATE *a2)
{
  unsigned int v4; // edi
  CSlideshow *v5; // rcx
  unsigned __int16 v7[264]; // [rsp+20h] [rbp-238h] BYREF

  v4 = -2147467261;
  if ( a2 )
  {
    *(_DWORD *)a2 = 0;
    if ( (int)CWallpaperRenderer::s_GetWallpaperHelper(v7, (unsigned int)a2) < 0 )
    {
      return (unsigned int)ResultFromKnownLastError();
    }
    else
    {
      v4 = 0;
      if ( v7[0] )
      {
        *(_DWORD *)a2 |= 1u;
      }
      else if ( (unsigned int)IsWallpaperDisabledByTerminalServerClient() )
      {
        *(_DWORD *)a2 |= 4u;
      }
      v5 = (CSlideshow *)*((_QWORD *)this + 80);
      if ( v5 && (unsigned int)CSlideshow::IsRunning(v5, 0LL) )
        *(_DWORD *)a2 |= 2u;
    }
  }
  return v4;
}
