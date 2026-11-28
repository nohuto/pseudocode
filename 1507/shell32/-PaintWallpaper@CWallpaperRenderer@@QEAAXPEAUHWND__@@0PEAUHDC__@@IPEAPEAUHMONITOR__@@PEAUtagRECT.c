/*
 * XREFs of ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x18006D040
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006F460 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?PaintWallpaper@CDesktopWallpaper@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEA_KPEAUtagRECT@@@Z @ 0x1801E627C (-PaintWallpaper@CDesktopWallpaper@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEA_KPEAUtagRECT@@@Z.c)
 *     ?v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804BC880 (-v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x18006C444 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@PEAUHDC__@@PEBUtagRECT@@33@.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_FlagImagesForRetranscode@CWallpaperRenderer@@AEAAXXZ @ 0x1804BB1A4 (-_FlagImagesForRetranscode@CWallpaperRenderer@@AEAAXXZ.c)
 *     Template_qdddd @ 0x1804BC998 (Template_qdddd.c)
 */

void __fastcall CWallpaperRenderer::PaintWallpaper(
        CWallpaperRenderer *this,
        HWND hWnd,
        HWND a3,
        HDC a4,
        unsigned int a5,
        HMONITOR *a6,
        struct tagRECT *a7)
{
  HMONITOR *v8; // r14
  DWORD Layout; // r15d
  int v12; // edi
  int v13; // edx
  unsigned int i; // edi
  int v15; // edx
  int v16; // ecx
  RECT *p_rcMonitor; // rdx
  int v18; // [rsp+50h] [rbp-91h]
  tagPOINT point; // [rsp+68h] [rbp-79h] BYREF
  tagPOINT v22; // [rsp+70h] [rbp-71h] BYREF
  tagRECT rcDst; // [rsp+78h] [rbp-69h] BYREF
  tagPOINT pt; // [rsp+88h] [rbp-59h] BYREF
  tagRECT v25; // [rsp+90h] [rbp-51h] BYREF
  tagRECT Rect; // [rsp+A0h] [rbp-41h] BYREF
  tagMONITORINFO mi; // [rsp+B0h] [rbp-31h] BYREF
  tagRECT rect; // [rsp+D8h] [rbp-9h] BYREF

  v8 = a6;
  if ( *((_BYTE *)this + 67) )
  {
    CWallpaperRenderer::_FlagImagesForRetranscode(this);
    *((_BYTE *)this + 67) = 0;
  }
  Layout = GetLayout(a4);
  GetWindowOrgEx(a4, &point);
  GetWindowRect(hWnd, &Rect);
  v12 = Rect.top + point.y;
  v22.x = 0;
  v22.y = 0;
  v18 = 0;
  if ( Layout == -1
    || (Layout & 1) == 0
    || (v18 = 1,
        GetViewportOrgEx(a4, &v22),
        GetClipBox(a4, &v25),
        pt.x = v25.right,
        pt.y = v25.top,
        LPtoDP(a4, &pt, 1),
        SetLayout(a4, Layout & 0xFFFFFFFE),
        GetObjectType(a4) == 3) )
  {
    v13 = point.x + Rect.left;
  }
  else
  {
    SetViewportOrgEx(a4, pt.x + 1, v22.y, 0LL);
    v13 = Rect.right + v25.left - point.x - v25.right;
  }
  SetWindowOrgEx(a4, v13, v12, 0LL);
  GetClipBox(a4, &rect);
  for ( i = 0; i < a5; ++v8 )
  {
    mi.cbSize = 40;
    memset_0(&mi.rcMonitor, 0, 0x24uLL);
    if ( GetMonitorInfoW(*v8, &mi) && IntersectRect(&rcDst, &mi.rcMonitor, &rect) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        Template_qdddd(v16, v15, i, rcDst.left, rcDst.top, rcDst.right, rcDst.bottom);
      if ( a7 )
        p_rcMonitor = &a7[i];
      else
        p_rcMonitor = &mi.rcMonitor;
      CopyRect(&v25, p_rcMonitor);
      CWallpaperRenderer::PaintMonitor(this, i, hWnd, a3, *a6, a4, &mi.rcMonitor, &rcDst, &v25);
    }
    ++i;
  }
  if ( v18 )
  {
    SetViewportOrgEx(a4, v22.x, v22.y, 0LL);
    SetLayout(a4, Layout);
  }
  SetWindowOrgEx(a4, point.x, point.y, 0LL);
}
