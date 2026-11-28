/*
 * XREFs of ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x18012CFE0
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18006C6C4 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x18012CBC0 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18014CF64 (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x18012CE94 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x18012CEEC (-_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ??$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z @ 0x18012D0E0 (--$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z.c)
 *     ?_Clone@CMemoryCachedImage@@IEAAJXZ @ 0x1804B9DD4 (-_Clone@CMemoryCachedImage@@IEAAJXZ.c)
 *     ?_RestoreFromClone@CMemoryCachedImage@@IEAAXXZ @ 0x1804BBDA8 (-_RestoreFromClone@CMemoryCachedImage@@IEAAXXZ.c)
 */

__int64 __fastcall CMemoryCachedImage::Init(
        CMemoryCachedImage *this,
        unsigned __int16 *a2,
        char a3,
        __int64 a4,
        bool a5)
{
  int v8; // esi
  void (__fastcall ***v9)(_QWORD, __int64); // r14

  if ( *((_WORD *)this + 20) && !a3 )
    CMemoryCachedImage::_Clone(this);
  if ( a5 )
    v8 = CMemoryCachedImage::_ValidateImageFile(this, a2);
  else
    v8 = 0;
  if ( v8 < 0 || (v8 = StringCchCopyW((char *)this + 40, 260LL, (char *)a2), v8 < 0) )
  {
    CMemoryCachedImage::Reset(this);
    if ( !a3 )
      CMemoryCachedImage::_RestoreFromClone(this);
  }
  else
  {
    *((_BYTE *)this + 608) = 1;
    *((_BYTE *)this + 584) = 0;
    SafeRelease<CAutoColorImageData>((char *)this + 600);
    v9 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 72);
    if ( v9 )
      (**v9)(*((_QWORD *)this + 72), 1LL);
    *((_QWORD *)this + 72) = 0LL;
  }
  return (unsigned int)v8;
}
