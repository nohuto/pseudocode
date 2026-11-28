/*
 * XREFs of ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJXZ @ 0x180223D08
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800EFE48 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1800F8A4C (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1800F912C (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 * Callees:
 *     ?CreateWallpaperWindow@@YAJPEAUHWND__@@PEAUIWallpaperHost@@PEAPEAUIWallpaperWindow@@@Z @ 0x1800F2308 (-CreateWallpaperWindow@@YAJPEAUHWND__@@PEAUIWallpaperHost@@PEAPEAUIWallpaperWindow@@@Z.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800F9778 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?GetImageColorizationColor@CWallpaperRenderer@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x1801EAEF4 (-GetImageColorizationColor@CWallpaperRenderer@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopBrowser::_CreateAndFadeWallpaper(CDesktopBrowser *this)
{
  int v2; // edi
  struct IWallpaperWindow *v3; // rbx
  struct IWallpaperWindow *v4; // r14
  HWND v5; // rdi
  __int64 v6; // rcx
  struct IWallpaperWindow *v8; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v9[6]; // [rsp+48h] [rbp-30h] BYREF

  v2 = -2147467259;
  if ( !CDesktopBrowser::_EnsureDesktopWallpaper(this) || !*((_QWORD *)this + 94) )
    return (unsigned int)v2;
  v8 = 0LL;
  v2 = CreateWallpaperWindow(
         *((HWND *)this + 18),
         (struct IWallpaperHost *)(((unsigned __int64)this + 72) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         &v8);
  v3 = v8;
  if ( v2 >= 0 )
  {
    v4 = v8;
    v5 = (HWND)(*(__int64 (__fastcall **)(struct IWallpaperWindow *))(*(_QWORD *)v8 + 24LL))(v8);
    SetWindowPos(v5, *((HWND *)this + 19), 0, 0, 0, 0, 0x13u);
    ShowWindow(v5, 8);
    v9[0] = 0LL;
    CWallpaperRenderer::GetImageColorizationColor(
      (CAutoColorization **)(*((_QWORD *)this + 54) + 88LL),
      (unsigned int *)this + 194,
      (struct IMMERSIVE_COLOR_PREFERENCE *)v9);
    v2 = (*(__int64 (__fastcall **)(struct IWallpaperWindow *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v3 + 48LL))(
           v3,
           *((_QWORD *)this + 94),
           *((unsigned int *)this + 194),
           v9[0]);
    if ( v2 >= 0 )
    {
      ++*((_DWORD *)this + 190);
      v6 = *((_QWORD *)this + 94);
      *((_QWORD *)this + 94) = 0LL;
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      v3 = 0LL;
      *((_QWORD *)this + 94) = v4;
      goto LABEL_10;
    }
    (*(void (__fastcall **)(struct IWallpaperWindow *))(*(_QWORD *)v3 + 32LL))(v3);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 94) + 40LL))(*((_QWORD *)this + 94), 0LL);
LABEL_10:
  if ( v3 )
    (*(void (__fastcall **)(struct IWallpaperWindow *))(*(_QWORD *)v3 + 16LL))(v3);
  return (unsigned int)v2;
}
