/*
 * XREFs of ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ
 *     ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z
 *     ?PaintWallpaper@CDesktopWallpaper@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEA_KPEAUtagRECT@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDesktopBrowser::PaintWallpaper(CDesktopBrowser *this, HWND a2, HDC a3)
{
  COLORREF SysColor; // eax
  COLORREF v7; // ebx
  HBRUSH StockObject; // rax
  tagRECT rect; // [rsp+30h] [rbp-138h] BYREF
  struct tagRECT v11; // [rsp+40h] [rbp-128h] BYREF

  if ( !g_forceSolidWallpaper
    && CDesktopBrowser::_EnsureDesktopWallpaper((CDesktopBrowser *)((char *)this - 72))
    && CDesktopBrowser::GetViewRectsMinusToolbar((HWND *)this - 9, *((_DWORD *)this + 56), &v11) )
  {
    CDesktopWallpaper::PaintWallpaper(
      *((HWND **)this + 45),
      a2,
      a3,
      *((_DWORD *)this + 56),
      (HMONITOR *)this + 29,
      &v11);
  }
  else
  {
    rect = 0LL;
    GetClipBox(a3, &rect);
    SysColor = GetSysColor(1);
    v7 = SetDCBrushColor(a3, SysColor);
    StockObject = (HBRUSH)GetStockObject(18);
    FillRect(a3, &rect, StockObject);
    SetDCBrushColor(a3, v7);
  }
  return 0LL;
}
