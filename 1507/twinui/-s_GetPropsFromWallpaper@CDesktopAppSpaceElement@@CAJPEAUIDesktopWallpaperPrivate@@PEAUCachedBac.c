/*
 * XREFs of ?s_GetPropsFromWallpaper@CDesktopAppSpaceElement@@CAJPEAUIDesktopWallpaperPrivate@@PEAUCachedBackgroundProperties@1@@Z @ 0x18035CDC8
 * Callers:
 *     ?s_LoadBackground@CDesktopAppSpaceElement@@CAKPEAX@Z @ 0x18035CF80 (-s_LoadBackground@CDesktopAppSpaceElement@@CAKPEAX@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CDesktopAppSpaceElement::s_GetPropsFromWallpaper(
        struct IDesktopWallpaperPrivate *a1,
        struct CDesktopAppSpaceElement::CachedBackgroundProperties *a2)
{
  signed int Error; // edx
  _BYTE FileInformation[20]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v7; // [rsp+34h] [rbp-34h]

  *((_QWORD *)a2 + 1) = 0LL;
  Error = (*(__int64 (__fastcall **)(struct IDesktopWallpaperPrivate *, struct CDesktopAppSpaceElement::CachedBackgroundProperties *))(*(_QWORD *)a1 + 88LL))(
            a1,
            a2);
  if ( Error >= 0 )
  {
    Error = (*(__int64 (__fastcall **)(struct IDesktopWallpaperPrivate *, char *))(*(_QWORD *)a1 + 72LL))(
              a1,
              (char *)a2 + 4);
    if ( Error >= 0 )
    {
      if ( SystemParametersInfoW(0x73u, 0x104u, (char *)a2 + 24, 0) )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          return (unsigned int)Error;
      }
      if ( !*((_WORD *)a2 + 12) )
      {
        *((_QWORD *)a2 + 2) = 0LL;
        return (unsigned int)Error;
      }
      if ( GetFileAttributesExW((LPCWSTR)a2 + 12, GetFileExInfoStandard, FileInformation) )
      {
        Error = 0;
LABEL_10:
        *((_QWORD *)a2 + 2) = v7;
        return (unsigned int)Error;
      }
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
        goto LABEL_10;
    }
  }
  return (unsigned int)Error;
}
