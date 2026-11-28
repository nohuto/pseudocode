/*
 * XREFs of ?ScaleSpotlightImageHelper@CWallpaperRenderer@@QEAAJPEBGPEBUtagRECT@@PEAUIStream@@@Z @ 0x180502200
 * Callers:
 *     ?ScaleSpotlightImageFile@CDesktopWallpaper@@UEAAJPEBG0UtagSIZE@@@Z @ 0x1805089D0 (-ScaleSpotlightImageFile@CDesktopWallpaper@@UEAAJPEBG0UtagSIZE@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800E899C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImageRescale@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801357B0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImageRescale@@@details@wi.c)
 *     ?_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedImage@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x180135870 (-_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedIm.c)
 *     ?_CreateBitmapOfDesktopWallpaperHelper@CWallpaperRenderer@@AEBA_NPEAUHBITMAP__@@AEBUtagRECT@@PEAPEAU2@@Z @ 0x180135B40 (-_CreateBitmapOfDesktopWallpaperHelper@CWallpaperRenderer@@AEBA_NPEAUHBITMAP__@@AEBUtagRECT@@PEA.c)
 *     ?ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PEAPEAUIWICBitmapSource@@@Z @ 0x180174D0C (-ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOpt.c)
 *     ??0CMemoryCachedImage@@QEAA@XZ @ 0x1801F3DD8 (--0CMemoryCachedImage@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z @ 0x18054508C (-_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CWallpaperRenderer::ScaleSpotlightImageHelper(
        CWallpaperRenderer *this,
        const unsigned __int16 *a2,
        const __m128i *a3,
        struct IStream *a4)
{
  void *v8; // rax
  __int64 v9; // r8
  struct CMemoryCachedImage *v10; // rdi
  int v11; // eax
  int v12; // ebx
  HBITMAP v13; // rsi
  __int64 v14; // r8
  struct IWICImagingFactory *v15; // rcx
  const struct _GUID *v16; // r8
  const unsigned __int16 *v17; // r9
  int v18; // eax
  HGDIOBJ ho; // [rsp+30h] [rbp-28h] BYREF
  HGDIOBJ v21; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+30h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::GetImpl'::`2'::impl,
    1u,
    0);
  v8 = operator new(0x260uLL);
  v21 = v8;
  if ( v8 )
    v10 = CMemoryCachedImage::CMemoryCachedImage((CMemoryCachedImage *)v8);
  else
    v10 = 0LL;
  LOBYTE(v9) = 1;
  v11 = (*(__int64 (__fastcall **)(struct CMemoryCachedImage *, const unsigned __int16 *, __int64))(*(_QWORD *)v10 + 24LL))(
          v10,
          a2,
          v9);
  v12 = v11;
  if ( v11 >= 0 )
  {
    LODWORD(ho) = 4;
    v21 = 0LL;
    if ( CWallpaperRenderer::_GetWallpaperBitmapHelper(
           this,
           0LL,
           (const struct tagRECT *)a3,
           v10,
           (enum DESKTOP_WALLPAPER_POSITION *)&ho,
           (HBITMAP *)&v21) )
    {
      ho = 0LL;
      if ( CWallpaperRenderer::_CreateBitmapOfDesktopWallpaperHelper(this, (HBITMAP)v21, a3, (HBITMAP *)&ho)
        && (v13 = (HBITMAP)ho) != 0LL )
      {
        ho = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ho);
        v12 = ConvertHBITMAPToWICBitmap(0LL, v13, v14, (struct IWICBitmapSource **)&ho);
        if ( v12 >= 0 )
          v12 = _SaveImageWithWIC(v15, (struct IWICBitmapSource *)ho, v16, v17, a4);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ho);
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x20CC,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v12);
        v18 = ((__int64 (__fastcall *)(struct IStream *, __int64))a4->lpVtbl->Commit)(a4, 4LL);
        if ( v18 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x20CE,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v18);
        DeleteObject(v13);
      }
      else
      {
        v12 = wil::details::in1diag3::Log_Hr(
                retaddr,
                (void *)0x20D4,
                (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)0x80004005LL);
      }
      DeleteObject(v21);
    }
    else
    {
      v12 = wil::details::in1diag3::Log_Hr(
              retaddr,
              (void *)0x20DB,
              (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)0x80004005LL);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x20C2,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v11);
  }
  (**(void (__fastcall ***)(struct CMemoryCachedImage *, __int64))v10)(v10, 1LL);
  return (unsigned int)v12;
}
