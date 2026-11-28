/*
 * XREFs of ?_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ @ 0x1800F8E8C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800EFE48 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1800F8A4C (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1800F912C (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z @ 0x1802A2A18 (-OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?CreateWallpaperWindow@@YAJPEAUHWND__@@PEAUIWallpaperHost@@PEAPEAUIWallpaperWindow@@@Z @ 0x1800F2308 (-CreateWallpaperWindow@@YAJPEAUHWND__@@PEAUIWallpaperHost@@PEAPEAUIWallpaperWindow@@@Z.c)
 *     ?_EnableTransparentView@CDesktopBrowser@@IEAAJXZ @ 0x1804D6C90 (-_EnableTransparentView@CDesktopBrowser@@IEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopBrowser::_UpdateWallpaperWindow(HWND *this)
{
  int WallpaperWindow; // ebx
  struct IWallpaperWindow *v3; // rsi
  HWND v4; // rbx
  __int64 v5; // rdx
  struct IWallpaperWindow *v7[3]; // [rsp+40h] [rbp-18h] BYREF

  WallpaperWindow = 0;
  if ( !this[94] )
  {
    v7[0] = 0LL;
    WallpaperWindow = CreateWallpaperWindow(
                        this[18],
                        (struct IWallpaperHost *)((unsigned __int64)(this + 9) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                        v7);
    if ( WallpaperWindow >= 0 )
    {
      v3 = v7[0];
      v4 = (HWND)(*(__int64 (__fastcall **)(struct IWallpaperWindow *))(*(_QWORD *)v7[0] + 24LL))(v7[0]);
      SetWindowPos(v4, this[19], 0, 0, 0, 0, 0x13u);
      LOBYTE(v5) = 1;
      (*(void (__fastcall **)(struct IWallpaperWindow *, __int64))(*(_QWORD *)v3 + 40LL))(v3, v5);
      ShowWindow(v4, 8);
      WallpaperWindow = CDesktopBrowser::_EnableTransparentView((CDesktopBrowser *)this);
      if ( WallpaperWindow < 0 )
      {
        (*(void (__fastcall **)(struct IWallpaperWindow *))(*(_QWORD *)v3 + 32LL))(v3);
      }
      else
      {
        v7[0] = 0LL;
        this[94] = (HWND)v3;
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v7);
  }
  return (unsigned int)WallpaperWindow;
}
