/*
 * XREFs of ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z
 *     ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z
 *     __security_check_cookie
 */

void __fastcall CDesktopBrowser::_HandleSlideshowEnableDisable(HWND *this)
{
  char v2; // di
  WPARAM v3; // r8
  WCHAR String1[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( (int)CWallpaperRenderer::s_GetWallpaperHelper(String1) >= 0 )
  {
    v2 = 1;
    if ( String1[0] )
    {
      if ( !CDesktopBrowser::_EnsureDesktopWallpaper((CDesktopBrowser *)this)
        || !CWallpaperRenderer::s_IsInternalFile((__int64)String1) )
      {
        return;
      }
      v3 = 1LL;
    }
    else
    {
      v3 = 0LL;
    }
    if ( *((_DWORD *)this + 192) )
    {
      v2 = 0;
    }
    else
    {
      *((_DWORD *)this + 192) = 1;
    }
    if ( !PostMessageW(this[18], 0x52Du, v3, 0LL) )
    {
      if ( v2 )
      {
        --*((_DWORD *)this + 192);
      }
    }
  }
}
