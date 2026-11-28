/*
 * XREFs of ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x18012CE94
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18006C6C4 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x18006CC14 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z @ 0x18012CB48 (-DeleteFileW@CTranscodedImage@@QEAAJ_N@Z.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x18012CBC0 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 *     ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x18012CEEC (-_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x18012CFE0 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 *     ??1CMemoryCachedImage@@UEAA@XZ @ 0x18012D0A0 (--1CMemoryCachedImage@@UEAA@XZ.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18014CF64 (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 * Callees:
 *     ?ReleaseImageResources@CMemoryCachedImage@@QEAAXXZ @ 0x18006AC34 (-ReleaseImageResources@CMemoryCachedImage@@QEAAXXZ.c)
 *     ??$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z @ 0x18012D0E0 (--$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z.c)
 */

void __fastcall CMemoryCachedImage::Reset(CMemoryCachedImage *this)
{
  *((_WORD *)this + 304) = 0;
  *(_QWORD *)((char *)this + 612) = 0LL;
  CMemoryCachedImage::ReleaseImageResources(this);
  SafeRelease<CAutoColorImageData>((char *)this + 600);
  *(_QWORD *)((char *)this + 564) = 0LL;
  *((_DWORD *)this + 140) = 0;
  *((_WORD *)this + 20) = 0;
  *((_BYTE *)this + 620) = 0;
}
