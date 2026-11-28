/*
 * XREFs of ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18006C6C4
 * Callers:
 *     ?PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QEAAXXZ @ 0x18001C180 (-PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x18006C444 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@PEAUHDC__@@PEBUtagRECT@@33@.c)
 * Callees:
 *     ?GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z @ 0x18006AD00 (-GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z.c)
 *     ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@PEAPEAX@Z @ 0x18006AD60 (-CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBIT.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ @ 0x18006C8E8 (-_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x18012CE94 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x18012CFE0 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x180132AC8 (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     ?_IsFileMoreRecentlyModifiedThanTranscodedImage@CWallpaperRenderer@@AEAA_NPEBG@Z @ 0x180137F90 (-_IsFileMoreRecentlyModifiedThanTranscodedImage@CWallpaperRenderer@@AEAA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x1804BAE78 (-_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ.c)
 */

__int64 __fastcall CWallpaperRenderer::_LoadBitmapFromDiskCache(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        HBITMAP *a5)
{
  int ScaledDIB; // edi
  __int64 v10; // rbx
  HDC DC; // rbx
  HWND DesktopWindow; // rax
  const WCHAR *TranscodedImagePath; // rax
  CMemoryCachedImage *v15; // rbx
  CMemoryCachedImage *v16; // rcx
  unsigned int v17; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v18[3]; // [rsp+44h] [rbp-BCh] BYREF
  WCHAR pszMore[64]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+D0h] [rbp-30h] BYREF

  *a5 = 0LL;
  ScaledDIB = CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized((CWallpaperRenderer *)a1);
  if ( ScaledDIB >= 0 )
  {
    ScaledDIB = StringCchCopyW((char *)pszPath, 260LL, (char *)(a1 + 224));
    if ( ScaledDIB >= 0 )
    {
      ScaledDIB = StringCchPrintfW(pszMore, 0x40uLL, L"CachedImage_%d_%d_POS%u", a2, a3, a4);
      if ( ScaledDIB >= 0 )
      {
        ScaledDIB = PathCchAppend(pszPath, 0x104uLL, pszMore);
        if ( ScaledDIB >= 0 )
          ScaledDIB = PathCchAddExtension(pszPath, 0x104uLL, L".jpg");
      }
    }
    if ( ScaledDIB >= 0 )
    {
      ScaledDIB = -2147024894;
      if ( PathFileExistsW(pszPath) )
      {
        if ( !*(_BYTE *)(a1 + 68)
          || (TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath(), PathFileExistsW(TranscodedImagePath))
          && CWallpaperRenderer::_IsFileMoreRecentlyModifiedThanTranscodedImage((CWallpaperRenderer *)a1, pszPath) )
        {
          v10 = *(_QWORD *)(a1 + 72);
          if ( !v10 )
          {
            ScaledDIB = -2147467259;
            goto LABEL_16;
          }
          if ( !*(_WORD *)(v10 + 40)
            || (int)CMemoryCachedImage::GetSize(*(CMemoryCachedImage **)(a1 + 72), v18, &v17) < 0
            || v18[0] != a2
            || v17 != a3
            || *(_DWORD *)(v10 + 624) != a4 )
          {
            v15 = *(CMemoryCachedImage **)(a1 + 72);
            ScaledDIB = CMemoryCachedImage::Init(v15, pszPath, 1, 0, 1);
            if ( ScaledDIB < 0 )
              goto LABEL_16;
            *((_DWORD *)v15 + 156) = a4;
          }
          DC = GetDC(0LL);
          ScaledDIB = CMemoryCachedImage::CreateScaledDIB(
                        *(struct IWICImagingFactory ***)(a1 + 72),
                        DC,
                        (void *)a2,
                        a3,
                        1,
                        a5,
                        0LL);
          DesktopWindow = GetDesktopWindow();
          ReleaseDC(DesktopWindow, DC);
        }
LABEL_16:
        *(_BYTE *)(a1 + 68) = 0;
        if ( ScaledDIB < 0 )
        {
          v16 = *(CMemoryCachedImage **)(a1 + 72);
          if ( v16 )
          {
            *((_DWORD *)v16 + 156) = 4;
            CMemoryCachedImage::Reset(v16);
            CWallpaperRenderer::_DeleteDiskCache((CWallpaperRenderer *)a1);
          }
        }
      }
    }
  }
  return (unsigned int)ScaledDIB;
}
