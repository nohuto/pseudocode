/*
 * XREFs of ?_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z @ 0x180486C04
 * Callers:
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x180487744 (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x180487D0C (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?s_CreateInstance@CWallpaperWindow@@SAJPEAUHWND__@@KKPEAUHMENU__@@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@PEAPEAUIWallpaper@@@Z @ 0x1804BDCC0 (-s_CreateInstance@CWallpaperWindow@@SAJPEAUHWND__@@KKPEAUHMENU__@@PEAUIZOrderManager@@PEAUIAnima.c)
 */

__int64 __fastcall CDesktopBrowser::_EnableTransparentRaisedDesktop(CDesktopBrowser *this, char a2)
{
  HRGN RectRgn; // rax
  HRGN v4; // rbx
  unsigned int v5; // r8d
  HMENU v6; // r9
  HRESULT Error; // r15d
  HWND v8; // rcx
  struct IZOrderManager *v9; // rax
  int v10; // eax
  struct IWallpaper *v11; // rbx
  __int64 v12; // rdi
  struct IWallpaper *v13; // rax
  HWND v14; // rcx
  HRESULT v15; // eax
  __int64 v16; // rdi
  struct IWallpaper *v18; // [rsp+40h] [rbp-30h] BYREF
  DWM_BLURBEHIND pBlurBehind; // [rsp+48h] [rbp-28h] BYREF

  if ( a2 )
  {
    RectRgn = CreateRectRgn(-1, 0, 0, 1);
    v4 = RectRgn;
    if ( RectRgn )
    {
      v8 = (HWND)*((_QWORD *)this + 32);
      pBlurBehind.dwFlags = 3;
      pBlurBehind.fEnable = 1;
      pBlurBehind.hRgnBlur = RectRgn;
      Error = DwmEnableBlurBehindWindow(v8, &pBlurBehind);
      DeleteObject(v4);
      *((_BYTE *)this + 1016) = 1;
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
    if ( Error >= 0 && !*((_QWORD *)this + 118) )
    {
      v9 = (struct IZOrderManager *)*((_QWORD *)this + 120);
      v18 = 0LL;
      v10 = CWallpaperWindow::s_CreateInstance(
              *((HWND *)this + 18),
              (unsigned int)&v18,
              v5,
              v6,
              v9,
              (CDesktopBrowser *)((char *)this + 72),
              &v18);
      v11 = v18;
      Error = v10;
      if ( v10 >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(struct IWallpaper *))(*(_QWORD *)v18 + 24LL))(v18);
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 120) + 40LL))(
          *((_QWORD *)this + 120),
          v12,
          *((_QWORD *)this + 32));
        v13 = v18;
        v11 = 0LL;
        v18 = 0LL;
        *((_QWORD *)this + 118) = v13;
      }
      if ( v11 )
        (*(void (__fastcall **)(struct IWallpaper *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  else
  {
    v14 = (HWND)*((_QWORD *)this + 32);
    pBlurBehind.fEnable = 0;
    pBlurBehind.dwFlags = 1;
    v15 = DwmEnableBlurBehindWindow(v14, &pBlurBehind);
    v16 = *((_QWORD *)this + 118);
    Error = v15;
    *((_BYTE *)this + 1016) = 0;
    if ( v16 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 40LL))(v16);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 118) + 16LL))(*((_QWORD *)this + 118));
      *((_QWORD *)this + 118) = 0LL;
    }
  }
  return (unsigned int)Error;
}
