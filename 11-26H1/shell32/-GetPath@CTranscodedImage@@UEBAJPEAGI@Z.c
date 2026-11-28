/*
 * XREFs of ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x1800EA180
 * Callers:
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z @ 0x180054EC4 (-GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VWallpaperVisual@@.c)
 *     ?GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x1800EA45C (-GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z.c)
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1800EAFFC (-GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x1800F71C8 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x180157380 (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x180239274 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z @ 0x1804FF8A8 (-ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180500348 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x1805010D8 (-GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_IsTranscodedWallpaperLoaded@CTranscodedImage@@IEBA_NXZ @ 0x1800EA250 (-_IsTranscodedWallpaperLoaded@CTranscodedImage@@IEBA_NXZ.c)
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x1800EA300 (-_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall CTranscodedImage::GetPath(CTranscodedImage *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int64 v3; // rsi
  int TranscodedImageData; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  _BYTE v10[24]; // [rsp+20h] [rbp-348h] BYREF
  unsigned __int16 v11[388]; // [rsp+38h] [rbp-330h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+0h]

  v3 = a3;
  if ( CTranscodedImage::_IsTranscodedWallpaperLoaded(this) )
  {
    memset_0(v10, 0, 0x320uLL);
    TranscodedImageData = CTranscodedImage::_GetTranscodedImageData(
                            this,
                            (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v10);
    v7 = TranscodedImageData;
    if ( TranscodedImageData < 0 )
    {
      v8 = 2802LL;
LABEL_8:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v8,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)TranscodedImageData);
      return v7;
    }
    TranscodedImageData = StringCchCopyW(a2, v3, v11);
    v7 = TranscodedImageData;
    if ( TranscodedImageData < 0 )
    {
      v8 = 2804LL;
      goto LABEL_8;
    }
  }
  else
  {
    TranscodedImageData = StringCchCopyW(a2, v3, (unsigned __int16 *)this + 20);
    v7 = TranscodedImageData;
    if ( TranscodedImageData < 0 )
    {
      v8 = 2809LL;
      goto LABEL_8;
    }
  }
  return v7;
}
