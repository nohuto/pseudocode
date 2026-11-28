/*
 * XREFs of ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x1800F7E68
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800EFE48 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1804D7804 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 * Callees:
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x1800F7F28 (-ReadPolicyForWPStyle@@YAHPEAK@Z.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x1800F7FF4 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x1800F8110 (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800F83B8 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1801356D8 (IsWallpaperDisabledByTerminalServerClient.c)
 *     ?WriteWallpaperStyleToReg@@YAJK@Z @ 0x180239528 (-WriteWallpaperStyleToReg@@YAJK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CDesktopBrowser::_LoadWallpaper(CDesktopBrowser *this)
{
  unsigned __int16 *v2; // rcx
  unsigned int v3; // edx
  unsigned int v4[4]; // [rsp+20h] [rbp-448h] BYREF
  unsigned __int16 pvParam[264]; // [rsp+30h] [rbp-438h] BYREF
  unsigned __int16 v6[264]; // [rsp+240h] [rbp-228h] BYREF

  if ( *((_BYTE *)this + 773) )
  {
    v4[0] = 0;
    if ( (unsigned int)ReadPolicyForWPStyle(v4) )
      WriteWallpaperStyleToReg(v4[0]);
    if ( (unsigned int)ReadPolicyForWallpaper(pvParam, 0x104u) )
    {
      v2 = pvParam;
    }
    else if ( (unsigned int)IsWallpaperDisabledByTerminalServerClient()
           || (int)CWallpaperRenderer::s_GetWallpaperHelper(v6, v3) < 0 )
    {
      v2 = 0LL;
    }
    else
    {
      v2 = v6;
    }
    ++*((_DWORD *)this + 192);
    if ( (int)CWallpaperRenderer::s_SetWallpaperHelper(v2, 0) < 0 )
      --*((_DWORD *)this + 192);
  }
}
