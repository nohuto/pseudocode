/*
 * XREFs of ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x180132AC8
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18006C6C4 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x180132A74 (-s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z.c)
 *     ?Enable@CDesktopWallpaper@@UEAAJH@Z @ 0x1804B42E0 (-Enable@CDesktopWallpaper@@UEAAJH@Z.c)
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ @ 0x1804BC6A8 (-s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ.c)
 * Callees:
 *     ?_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z @ 0x18012C848 (-_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z.c)
 */

unsigned __int16 *CTranscodedImage::s_GetTranscodedImagePath(void)
{
  if ( !`CTranscodedImage::s_GetTranscodedImagePath'::`2'::s_szTranscodedImagePath )
    CTranscodedImage::_GetTranscodedImagePath(
      -1,
      &`CTranscodedImage::s_GetTranscodedImagePath'::`2'::s_szTranscodedImagePath);
  return &`CTranscodedImage::s_GetTranscodedImagePath'::`2'::s_szTranscodedImagePath;
}
