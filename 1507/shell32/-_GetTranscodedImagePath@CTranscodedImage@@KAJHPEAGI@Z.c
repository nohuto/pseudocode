/*
 * XREFs of ?_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z @ 0x18012C848
 * Callers:
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x18012CD80 (--0CTranscodedImage@@QEAA@H@Z.c)
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x180132AC8 (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z @ 0x18012C924 (-s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CTranscodedImage::_GetTranscodedImagePath(int a1, unsigned __int16 *a2)
{
  int v4; // ebx
  unsigned __int16 *v5; // r8
  unsigned __int16 v7[8]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-238h] BYREF

  v4 = -2147467259;
  if ( (int)CWallpaperRenderer::s_GetCachePath(pszPath, (unsigned int)a2) >= 0 )
  {
    v4 = PathCchAppend(pszPath, 0x104uLL, L"Transcoded");
    if ( v4 >= 0 )
    {
      if ( a1 < 0 )
      {
        v5 = L"Wallpaper";
      }
      else
      {
        v4 = StringCchPrintfW(v7, 5LL, L"_%3.3d", (unsigned int)a1);
        if ( v4 < 0 )
          return (unsigned int)v4;
        v5 = v7;
      }
      v4 = StringCchCatW(pszPath, 260LL, (char *)v5);
      if ( v4 >= 0 )
        return (unsigned int)PathCchCanonicalize(a2, 0x104uLL, pszPath);
    }
  }
  return (unsigned int)v4;
}
