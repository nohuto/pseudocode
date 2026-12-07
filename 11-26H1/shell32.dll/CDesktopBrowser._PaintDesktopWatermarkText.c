/*
 * XREFs of ?_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ
 *     ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z
 *     ?PaintDesktopWatermarkText@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEBUtagRECT@@_N@Z
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ
 *     __security_check_cookie
 */

void __fastcall CDesktopBrowser::_PaintDesktopWatermarkText(CDesktopBrowser *this, HWND a2, HDC a3)
{
  struct tagRECT v6; // [rsp+40h] [rbp-128h] BYREF

  if ( CDesktopWatermark::s_WantWatermark() && !g_forceSolidWallpaper && CDesktopBrowser::_EnsureDesktopWallpaper(this) )
  {
    if ( CDesktopBrowser::GetViewRectsMinusToolbar((HWND *)this, *((_DWORD *)this + 74), &v6) )
    {
      CWallpaperRenderer::PaintDesktopWatermarkText(
        (CWallpaperRenderer *)(*((_QWORD *)this + 54) + 88LL),
        a2,
        a3,
        *((_DWORD *)this + 74),
        (HMONITOR *)this + 38,
        &v6);
    }
  }
}
