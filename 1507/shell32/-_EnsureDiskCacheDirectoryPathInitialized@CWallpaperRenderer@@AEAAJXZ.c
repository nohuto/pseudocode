/*
 * XREFs of ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ @ 0x18006C8E8
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18006C6C4 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x18006C984 (-_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x1804BAE78 (-_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ.c)
 * Callees:
 *     ?s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z @ 0x18012C924 (-s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

HRESULT __fastcall CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized(
        CWallpaperRenderer *this,
        unsigned int a2)
{
  WCHAR *v2; // rbx
  HRESULT result; // eax
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = (WCHAR *)((char *)this + 224);
  result = 0;
  if ( !*((_WORD *)this + 112) )
  {
    result = CWallpaperRenderer::s_GetCachePath(pszPath, a2);
    if ( result < 0
      || (result = PathCchAppend(pszPath, 0x104uLL, L"CachedFiles"), result < 0)
      || (result = PathCchCanonicalize(v2, 0x104uLL, pszPath), result < 0) )
    {
      *v2 = 0;
    }
  }
  return result;
}
