/*
 * XREFs of ?_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 *     ?OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_EnableTransparentView@CDesktopBrowser@@IEAAJXZ
 *     ?CreateWallpaperWindow@@YAJPEAUHWND__@@PEAUIWallpaperHost@@PEAPEAUIWallpaperWindow@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopBrowser::_UpdateWallpaperWindow(CDesktopBrowser *this)
{
  int WallpaperWindow; // ebx
  struct IWallpaperWindow *v3; // rsi
  HWND v4; // rbx
  __int64 v5; // rdx
  struct IWallpaperWindow *v7[3]; // [rsp+40h] [rbp-18h] BYREF

  WallpaperWindow = 0;
  if ( !*((_QWORD *)this + 94) )
  {
    v7[0] = 0LL;
    WallpaperWindow = CreateWallpaperWindow(
                        *((_QWORD *)this + 18),
                        (struct IWallpaperHost *)(((unsigned __int64)this + 72) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                        v7);
    if ( WallpaperWindow >= 0 )
    {
      v3 = v7[0];
      v4 = (HWND)(*(__int64 (__fastcall **)(struct IWallpaperWindow *))(*(_QWORD *)v7[0] + 24LL))(v7[0]);
      SetWindowPos(v4, *((HWND *)this + 19), 0, 0, 0, 0, 0x13u);
      LOBYTE(v5) = 1;
      (*(void (__fastcall **)(struct IWallpaperWindow *, __int64))(*(_QWORD *)v3 + 40LL))(v3, v5);
      ShowWindow(v4, 8);
      WallpaperWindow = CDesktopBrowser::_EnableTransparentView(this);
      if ( WallpaperWindow < 0 )
      {
        (*(void (__fastcall **)(struct IWallpaperWindow *))(*(_QWORD *)v3 + 32LL))(v3);
      }
      else
      {
        v7[0] = 0LL;
        *((_QWORD *)this + 94) = v3;
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v7);
  }
  return (unsigned int)WallpaperWindow;
}
