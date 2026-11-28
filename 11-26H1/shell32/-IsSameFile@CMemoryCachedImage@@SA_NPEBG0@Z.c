/*
 * XREFs of ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x180186A44
 * Callers:
 *     ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x18002C18C (-_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1800EAFFC (-GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x1800EC980 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ??R_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@XZ @ 0x1804FEE8C (--R_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@XZ.c)
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z @ 0x1804FF8A8 (-ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180500348 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z @ 0x1805035B4 (-_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CMemoryCachedImage::IsSameFile(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  return CompareStringOrdinal(a1, -1, a2, -1, 1) == 2;
}
