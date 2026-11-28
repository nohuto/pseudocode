/*
 * XREFs of ??0CTranscodedImage@@QEAA@H@Z @ 0x18012CD80
 * Callers:
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z @ 0x180038EDC (-_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@P.c)
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x1801380A0 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18014CF64 (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z @ 0x18012C848 (-_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

CTranscodedImage *__fastcall CTranscodedImage::CTranscodedImage(CTranscodedImage *this, int a2)
{
  unsigned __int16 v4[8]; // [rsp+20h] [rbp-28h] BYREF

  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)((char *)this + 564) = 0LL;
  *((_QWORD *)this + 72) = 0LL;
  *((_BYTE *)this + 584) = 0;
  *((_QWORD *)this + 74) = 0LL;
  *((_QWORD *)this + 75) = 0LL;
  *((_WORD *)this + 304) = 0;
  *(_QWORD *)((char *)this + 612) = 0LL;
  *((_WORD *)this + 20) = 0;
  *((_DWORD *)this + 140) = 0;
  *(_QWORD *)this = &CTranscodedImage::`vftable';
  *((_DWORD *)this + 156) = a2;
  *(_QWORD *)((char *)this + 1468) = 0LL;
  *((_WORD *)this + 738) = 0;
  CTranscodedImage::_GetTranscodedImagePath(a2, (unsigned __int16 *)this + 314);
  StringCchCopyW((char *)this + 1148, 32LL, (char *)L"TranscodedImageCache");
  if ( *((int *)this + 156) >= 0 && (int)StringCchPrintfW(v4, 5LL, L"_%3.3d") >= 0 )
    StringCchCatW((unsigned __int16 *)this + 574, 32LL, (char *)v4);
  *((_WORD *)this + 606) = 0;
  return this;
}
