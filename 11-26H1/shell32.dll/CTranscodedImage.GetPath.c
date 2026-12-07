/*
 * XREFs of ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z
 * Callers:
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z
 *     ?GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z
 * Callees:
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z
 *     ?_IsTranscodedWallpaperLoaded@CTranscodedImage@@IEBA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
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
                            (const WCHAR *)this,
                            (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v10);
    v7 = TranscodedImageData;
    if ( TranscodedImageData < 0 )
    {
      v8 = 2802LL;
LABEL_8:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v8,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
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
