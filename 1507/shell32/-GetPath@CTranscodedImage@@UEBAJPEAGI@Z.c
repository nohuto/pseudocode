/*
 * XREFs of ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x1804B8B10
 * Callers:
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x18006CF40 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z @ 0x1804B75BC (-ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804B7F50 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804B81F0 (-GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x1804B83FC (-GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z.c)
 *     ?GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x1804B85CC (-GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x1804B9328 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x1804B9A08 (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x18012C9D8 (-_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x180132A98 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CTranscodedImage::GetPath(const WCHAR *this, char *a2, unsigned int a3)
{
  const unsigned __int16 *v3; // rdi
  __int64 v4; // rbp
  __int64 result; // rax
  char *v8; // r8
  BYTE v9[24]; // [rsp+20h] [rbp-358h] BYREF
  char v10; // [rsp+38h] [rbp-340h] BYREF

  v3 = this + 20;
  v4 = a3;
  if ( this[20]
    && CMemoryCachedImage::IsSameFile(v3, this + 314)
    && (int)CTranscodedImage::_GetTranscodedImageData(this, v9) >= 0 )
  {
    result = CTranscodedImage::_GetTranscodedImageData(this, v9);
    if ( (int)result < 0 )
      return result;
    v8 = &v10;
  }
  else
  {
    v8 = (char *)v3;
  }
  return StringCchCopyW(a2, v4, v8);
}
