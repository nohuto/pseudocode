/*
 * XREFs of ?PaintDesktopWatermarkText@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEBUtagRECT@@_N@Z
 * Callers:
 *     ?_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z
 * Callees:
 *     ?_PaintDesktopWatermarkText@CWallpaperRenderer@@AEAAXIPEAUHDC__@@PEAUHMONITOR__@@PEBUtagRECT@@_N@Z
 *     __security_check_cookie
 */

void __fastcall CWallpaperRenderer::PaintDesktopWatermarkText(
        CWallpaperRenderer *this,
        HWND a2,
        HDC a3,
        unsigned int a4,
        HMONITOR *a5,
        const struct tagRECT *a6)
{
  DWORD Layout; // esi
  int v11; // ebx
  int v12; // edx
  unsigned int i; // ebx
  HMONITOR v14; // r15
  tagPOINT point; // [rsp+48h] [rbp-49h] BYREF
  tagPOINT v16; // [rsp+50h] [rbp-41h] BYREF
  tagRECT Rect; // [rsp+58h] [rbp-39h] BYREF
  tagPOINT pt; // [rsp+68h] [rbp-29h] BYREF
  tagRECT rect; // [rsp+70h] [rbp-21h] BYREF
  tagRECT rcSrc2; // [rsp+80h] [rbp-11h] BYREF

  v16 = 0LL;
  point = 0LL;
  Layout = GetLayout(a3);
  GetWindowOrgEx(a3, &point);
  Rect = 0LL;
  GetWindowRect(a2, &Rect);
  v11 = Rect.top + point.y;
  if ( Layout == -1 || (Layout & 1) == 0 )
  {
    v16 = 0LL;
  }
  else
  {
    GetViewportOrgEx(a3, &v16);
    rect = 0LL;
    GetClipBox(a3, &rect);
    pt.x = rect.right;
    pt.y = rect.top;
    LPtoDP(a3, &pt, 1);
    SetLayout(a3, Layout & 0xFFFFFFFE);
    if ( GetObjectType(a3) != 3 )
    {
      SetViewportOrgEx(a3, pt.x + 1, v16.y, 0LL);
      v12 = Rect.right + rect.left - point.x - rect.right;
      goto LABEL_7;
    }
  }
  v12 = Rect.left + point.x;
LABEL_7:
  SetWindowOrgEx(a3, v12, v11, 0LL);
  rcSrc2 = 0LL;
  GetClipBox(a3, &rcSrc2);
  for ( i = 0; i < a4; ++i )
  {
    Rect = 0LL;
    v14 = a5[i];
    if ( (unsigned int)GetMonitorRects((__int64)v14, (__int64)&Rect, 0LL) )
    {
      rect = 0LL;
      if ( IntersectRect(&rect, &Rect, &rcSrc2) )
      {
        CWallpaperRenderer::_PaintDesktopWatermarkText(this, i, a3, (__int64)v14, &a6[i], 1);
      }
    }
  }
  if ( Layout != -1 && (Layout & 1) != 0 )
  {
    SetViewportOrgEx(a3, v16.x, v16.y, 0LL);
    SetLayout(a3, Layout);
  }
  SetWindowOrgEx(a3, point.x, point.y, 0LL);
}
