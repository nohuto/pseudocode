/*
 * XREFs of ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z @ 0x180135464
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x180501B10 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x180135638 (-_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_PO.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImageRescale@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801357B0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImageRescale@@@details@wi.c)
 *     ?_CreateBitmapOfDesktopWallpaperHelper@CWallpaperRenderer@@AEBA_NPEAUHBITMAP__@@AEBUtagRECT@@PEAPEAU2@@Z @ 0x180135B40 (-_CreateBitmapOfDesktopWallpaperHelper@CWallpaperRenderer@@AEBA_NPEAUHBITMAP__@@AEBUtagRECT@@PEA.c)
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x180136034 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CWallpaperRenderer::_CreateBitmapOfDesktopWallpaper(
        CWallpaperRenderer *this,
        HDC a2,
        const struct tagRECT *a3,
        HBITMAP *a4)
{
  const struct tagRECT *v5; // r15
  HDC v6; // r13
  LONG top; // r12d
  LONG bottom; // edi
  LONG right; // esi
  int v11; // eax
  bool BitmapOfDesktopWallpaperHelper; // bl
  HDC CompatibleDC; // rax
  HDC v14; // rbx
  LONG v15; // esi
  int v16; // eax
  HGDIOBJ v17; // r14
  LONG h; // edi
  void *v19; // [rsp+30h] [rbp-38h] BYREF
  HGDIOBJ ho; // [rsp+38h] [rbp-30h] BYREF
  RECT rc; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]

  v5 = a3;
  v6 = a2;
  LOBYTE(a3) = 3;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::GetImpl'::`2'::impl,
    a2,
    a3);
  *a4 = 0LL;
  top = v5->top;
  bottom = v5->bottom;
  right = v5->right;
  rc.left = v5->left;
  v11 = 5;
  if ( !*((_BYTE *)this + 48) )
    v11 = *((_DWORD *)this + 6);
  LODWORD(v19) = v11;
  ho = 0LL;
  if ( !CWallpaperRenderer::_GetWallpaperBitmap(this, v6, v5, (enum DESKTOP_WALLPAPER_POSITION *)&v19, (HBITMAP *)&ho)
    || (BitmapOfDesktopWallpaperHelper = CWallpaperRenderer::_CreateBitmapOfDesktopWallpaperHelper(
                                           this,
                                           (HBITMAP)ho,
                                           v5,
                                           a4),
        DeleteObject(ho),
        !BitmapOfDesktopWallpaperHelper) )
  {
    CompatibleDC = CreateCompatibleDC(0LL);
    v14 = CompatibleDC;
    if ( CompatibleDC )
    {
      v15 = right - rc.left;
      rc.left = v15;
      v19 = 0LL;
      rc.top = top - bottom;
      v16 = Create32BitHBITMAP(CompatibleDC, (const struct tagSIZE *)&rc, &v19, a4);
      if ( v16 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x21C1,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v16);
      }
      else
      {
        v17 = SelectObject(v14, *a4);
        if ( v17 )
        {
          h = bottom - top;
          *(_QWORD *)&rc.left = 0LL;
          rc.bottom = h;
          rc.right = v15;
          if ( GetSystemMetrics(67) )
            PatBlt(v14, 0, 0, v15, h, 0x42u);
          else
            FillRect(v14, &rc, (HBRUSH)2);
          SelectObject(v14, v17);
        }
      }
      DeleteObject(v14);
    }
  }
}
