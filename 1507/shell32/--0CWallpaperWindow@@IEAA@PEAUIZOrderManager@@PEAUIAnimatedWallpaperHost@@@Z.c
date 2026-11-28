/*
 * XREFs of ??0CWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@@Z @ 0x1804BD060
 * Callers:
 *     ??0CAnimatedWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x1804BCF7C (--0CAnimatedWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_CO.c)
 *     ?s_CreateInstance@CWallpaperWindow@@SAJPEAUHWND__@@KKPEAUHMENU__@@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@PEAPEAUIWallpaper@@@Z @ 0x1804BDCC0 (-s_CreateInstance@CWallpaperWindow@@SAJPEAUHWND__@@KKPEAUHMENU__@@PEAUIZOrderManager@@PEAUIAnima.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_OnCompositionChanged@CWallpaperWindow@@AEAAXXZ @ 0x1804BDB40 (-_OnCompositionChanged@CWallpaperWindow@@AEAAXXZ.c)
 */

CWallpaperWindow *__fastcall CWallpaperWindow::CWallpaperWindow(
        CWallpaperWindow *this,
        struct IZOrderManager *a2,
        struct IAnimatedWallpaperHost *a3)
{
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CWallpaperWindow::`vftable'{for `CImpWndProc'};
  *((_QWORD *)this + 3) = a3;
  *((_QWORD *)this + 2) = &CWallpaperWindow::`vftable'{for `IWallpaper'};
  *((_DWORD *)this + 8) = 1;
  *((_QWORD *)this + 5) = a2;
  (*(void (__fastcall **)(struct IAnimatedWallpaperHost *))(*(_QWORD *)a3 + 8LL))(a3);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 8LL))(*((_QWORD *)this + 5));
  CWallpaperWindow::_OnCompositionChanged(this);
  return this;
}
