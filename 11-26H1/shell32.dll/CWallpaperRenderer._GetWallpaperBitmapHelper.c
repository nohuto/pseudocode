/*
 * XREFs of ?_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedImage@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z
 * Callers:
 *     ?_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z
 *     ?ScaleSpotlightImageHelper@CWallpaperRenderer@@QEAAJPEBGPEBUtagRECT@@PEAUIStream@@@Z
 * Callees:
 *     ?_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI3@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImageRescale@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qz_EtwEventWriteTransfer
 *     McTemplateU0zqq_EtwEventWriteTransfer
 */

char __fastcall CWallpaperRenderer::_GetWallpaperBitmapHelper(
        CWallpaperRenderer *this,
        HDC a2,
        struct tagRECT *a3,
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
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  HDC DC; // rbx
  int v21; // eax
  HWND DesktopWindow; // rax
  int v24[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v26; // [rsp+4Ch] [rbp-B4h] BYREF
  wchar_t v27[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::GetImpl'::`2'::impl,
    1u,
    0);
  v10 = 0;
  if ( !a4 )
  {
    return v10;
  }
  v11 = *(_QWORD *)a4;
  v26 = 0;
  v25 = 0;
  v12 = (*(__int64 (__fastcall **)(struct CMemoryCachedImage *, unsigned int *, int *))(v11 + 32))(a4, &v26, &v25);
  if ( (int)wil::details::in1diag3::Log_IfFailedWithExpected(
              retaddr,
              8312LL,
              (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)v12,
              1u,
              0x8000FFFF) < 0 )
  {
    return v10;
  }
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
      {
        *(_DWORD *)a5 = 5;
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    if ( *(_DWORD *)a5 == 5 && (*((_BYTE *)this + 48) || ImageOrientation == 3) )
    {
      v15 = (*(__int64 (__fastcall **)(struct CMemoryCachedImage *, wchar_t *, __int64))(*(_QWORD *)a4 + 48LL))(
              a4,
              v27,
              260LL);
      if ( v15 >= 0 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
        {
          goto LABEL_20;
        }
        McTemplateU0zqq_EtwEventWriteTransfer(v17, v16, v27, v26, v25);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          8337LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v15);
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v18 = (*(__int64 (__fastcall **)(struct CMemoryCachedImage *, wchar_t *, __int64))(*(_QWORD *)a4 + 48LL))(
              a4,
              v27,
              260LL);
      if ( v18 >= 0 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McTemplateU0qz_EtwEventWriteTransfer(
            v19,
            &Shell32_CDesktopWallpaper_WallpaperPosition_Info,
            *(_DWORD *)a5,
            v27);
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          8347LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v18);
      }
    }
  }
LABEL_20:
  CWallpaperRenderer::_DetermineImageScale((__int64)this, a3, *(_DWORD *)a5, 0, (int *)&v26, &v25);
  if ( a2 )
  {
    DC = a2;
  }
  else
  {
    DC = GetDC(0LL);
    if ( !DC )
    {
      goto LABEL_27;
    }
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
  {
    v10 = 1;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      8365LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v21);
  }
LABEL_27:
  if ( DC != a2 )
  {
    DesktopWindow = GetDesktopWindow();
    ReleaseDC(DesktopWindow, DC);
  }
  return v10;
}
