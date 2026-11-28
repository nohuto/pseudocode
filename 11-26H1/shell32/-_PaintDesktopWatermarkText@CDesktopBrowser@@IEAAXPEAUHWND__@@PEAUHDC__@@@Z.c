/*
 * XREFs of ?_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z @ 0x1800F9630
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800EFE48 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x1800F96F8 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800F9778 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z @ 0x1800F97D4 (-GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z.c)
 *     ?PaintDesktopWatermarkText@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEBUtagRECT@@_N@Z @ 0x1800F99E0 (-PaintDesktopWatermarkText@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@P.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CDesktopBrowser::_PaintDesktopWatermarkText(CDesktopBrowser *this, HWND a2, HDC a3)
{
  bool v6; // [rsp+30h] [rbp-138h]
  struct tagRECT v7; // [rsp+40h] [rbp-128h] BYREF

  if ( CDesktopWatermark::s_WantWatermark()
    && !g_forceSolidWallpaper
    && CDesktopBrowser::_EnsureDesktopWallpaper(this)
    && CDesktopBrowser::GetViewRectsMinusToolbar(this, *((_DWORD *)this + 74), &v7) )
  {
    CWallpaperRenderer::PaintDesktopWatermarkText(
      (CWallpaperRenderer *)(*((_QWORD *)this + 54) + 88LL),
      a2,
      a3,
      *((_DWORD *)this + 74),
      (HMONITOR *)this + 38,
      &v7,
      v6);
  }
}
