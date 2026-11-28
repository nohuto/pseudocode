/*
 * XREFs of ?s_CreateInstance@CWallpaperWindow@@SAJPEAUHWND__@@KKPEAUHMENU__@@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@PEAPEAUIWallpaper@@@Z @ 0x1804BDCC0
 * Callers:
 *     ?_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z @ 0x180486C04 (-_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@@Z @ 0x1804BD060 (--0CWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@@Z.c)
 *     ?_CreateWorkerWindow@CWallpaperWindow@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x1804BDA90 (-_CreateWorkerWindow@CWallpaperWindow@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 */

__int64 __fastcall CWallpaperWindow::s_CreateInstance(
        HWND a1,
        __int64 a2,
        __int64 a3,
        HMENU a4,
        struct IZOrderManager *a5,
        struct IAnimatedWallpaperHost *a6,
        struct IWallpaper **a7)
{
  CWallpaperWindow *v8; // rax
  CWallpaperWindow *v9; // rsi
  int WorkerWindow; // edi

  *a7 = 0LL;
  v8 = (CWallpaperWindow *)DirectUI::HAllocAndZero((DirectUI *)0x38);
  if ( v8 )
    v9 = CWallpaperWindow::CWallpaperWindow(v8, a5, a6);
  else
    v9 = 0LL;
  if ( v9 )
  {
    WorkerWindow = CWallpaperWindow::_CreateWorkerWindow((HWND *)v9, a1, 134217888LL);
    if ( WorkerWindow >= 0 )
      WorkerWindow = (**((__int64 (__fastcall ***)(__int64, GUID *, struct IWallpaper **))v9 + 2))(
                       (__int64)v9 + 16,
                       &GUID_f6d69783_dc82_47e3_b565_07729a6bfe3b,
                       a7);
    (*(void (__fastcall **)(CWallpaperWindow *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)WorkerWindow;
}
