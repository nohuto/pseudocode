/*
 * XREFs of ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ
 * Callers:
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z
 *     ?WriteWallpaperStyleToReg@@YAJK@Z
 *     __security_check_cookie
 *     IsWallpaperDisabledByTerminalServerClient
 */

void __fastcall CDesktopBrowser::_LoadWallpaper(CDesktopBrowser *this)
{
  unsigned __int16 *v2; // rcx
  unsigned int v3[4]; // [rsp+20h] [rbp-448h] BYREF
  unsigned __int16 pvParam[264]; // [rsp+30h] [rbp-438h] BYREF
  unsigned __int16 v5[264]; // [rsp+240h] [rbp-228h] BYREF

  if ( *((_BYTE *)this + 773) )
  {
    v3[0] = 0;
    if ( (unsigned int)ReadPolicyForWPStyle(v3) )
    {
      WriteWallpaperStyleToReg(v3[0]);
    }
    if ( (unsigned int)ReadPolicyForWallpaper(pvParam, 0x104u) )
    {
      v2 = pvParam;
    }
    else if ( (unsigned int)IsWallpaperDisabledByTerminalServerClient()
           || (int)CWallpaperRenderer::s_GetWallpaperHelper(v5) < 0 )
    {
      v2 = 0LL;
    }
    else
    {
      v2 = v5;
    }
    ++*((_DWORD *)this + 192);
    if ( (int)CWallpaperRenderer::s_SetWallpaperHelper(v2, 0) < 0 )
    {
      --*((_DWORD *)this + 192);
    }
  }
}
