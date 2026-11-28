/*
 * XREFs of ?_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedImage@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x180135870
 * Callers:
 *     ?_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x180135638 (-_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_PO.c)
 *     ?ScaleSpotlightImageHelper@CWallpaperRenderer@@QEAAJPEBGPEBUtagRECT@@PEAUIStream@@@Z @ 0x180502200 (-ScaleSpotlightImageHelper@CWallpaperRenderer@@QEAAJPEBGPEBUtagRECT@@PEAUIStream@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z @ 0x1800EAF84 (-GetImageOrientation@CMultimonWallpaperState@@QEBA-AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImageRescale@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801357B0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImageRescale@@@details@wi.c)
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x180157550 (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     ?_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI3@Z @ 0x1801780B8 (-_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI.c)
 *     McTemplateU0qz_EtwEventWriteTransfer @ 0x1801D0C30 (McTemplateU0qz_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     McTemplateU0zqq_EtwEventWriteTransfer @ 0x180504660 (McTemplateU0zqq_EtwEventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall CWallpaperRenderer::_GetWallpaperBitmapHelper(
        CWallpaperRenderer *this,
        HDC a2,
        const struct tagRECT *a3,
        struct CMemoryCachedImage *a4,
        enum DESKTOP_WALLPAPER_POSITION *a5,
        HBITMAP *a6)
{
  char v10; // r15
  __int64 v11; // rax
  unsigned int v12; // eax
  int ImageOrientation; // ecx
  __int64 v14; // rcx
  int v15; // eax
  int v16; // edx
  int v17; // ecx
  int v18; // eax
  __int64 v19; // rcx
  HDC DC; // rbx
  int v21; // eax
  HWND DesktopWindow; // rax
  int v24[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v26; // [rsp+4Ch] [rbp-B4h] BYREF
  _BYTE v27[528]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::GetImpl'::`2'::impl,
    1u,
    0);
  v10 = 0;
  if ( !a4 )
    return v10;
  v11 = *(_QWORD *)a4;
  v26 = 0;
  v25 = 0;
  v12 = (*(__int64 (__fastcall **)(struct CMemoryCachedImage *, unsigned int *, int *))(v11 + 32))(a4, &v26, &v25);
  if ( wil::details::in1diag3::Log_IfFailedWithExpected(
         retaddr,
         (void *)0x2078,
         (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
         (const char *)v12,
         1,
         0x8000FFFF) < 0 )
    return v10;
  ImageOrientation = 0;
  if ( (unsigned int)(*(_DWORD *)a5 - 3) <= 1 )
  {
    if ( *((_QWORD *)this + 2) )
    {
      v14 = *((_QWORD *)this + 2);
      v24[0] = v26;
      v24[1] = v25;
      ImageOrientation = CMultimonWallpaperState::GetImageOrientation(v14, v24, 0);
      if ( ImageOrientation == 3 )
        *(_DWORD *)a5 = 5;
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    if ( *(_DWORD *)a5 == 5 && (*((_BYTE *)this + 48) || ImageOrientation == 3) )
    {
      v15 = (*(__int64 (__fastcall **)(struct CMemoryCachedImage *, _BYTE *, __int64))(*(_QWORD *)a4 + 48LL))(
              a4,
              v27,
              260LL);
      if ( v15 >= 0 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
          goto LABEL_20;
        McTemplateU0zqq_EtwEventWriteTransfer(v17, v16, (unsigned int)v27, v26, v25);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2091,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v15);
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v18 = (*(__int64 (__fastcall **)(struct CMemoryCachedImage *, _BYTE *, __int64))(*(_QWORD *)a4 + 48LL))(
              a4,
              v27,
              260LL);
      if ( v18 >= 0 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0qz_EtwEventWriteTransfer(
            v19,
            &Shell32_CDesktopWallpaper_WallpaperPosition_Info,
            *(unsigned int *)a5,
            v27);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x209B,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v18);
      }
    }
  }
LABEL_20:
  CWallpaperRenderer::_DetermineImageScale(this, a3, *(unsigned int *)a5, 0LL, &v26, &v25);
  if ( a2 )
  {
    DC = a2;
  }
  else
  {
    DC = GetDC(0LL);
    if ( !DC )
      goto LABEL_27;
  }
  v21 = (*(__int64 (__fastcall **)(struct CMemoryCachedImage *, HDC, _QWORD, _QWORD, int, HBITMAP *, _DWORD))(*(_QWORD *)a4 + 40LL))(
          a4,
          DC,
          v26,
          (unsigned int)v25,
          1,
          a6,
          *(_DWORD *)a5);
  if ( v21 >= 0 )
    v10 = 1;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x20AD,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v21);
LABEL_27:
  if ( DC != a2 )
  {
    DesktopWindow = GetDesktopWindow();
    ReleaseDC(DesktopWindow, DC);
  }
  return v10;
}
