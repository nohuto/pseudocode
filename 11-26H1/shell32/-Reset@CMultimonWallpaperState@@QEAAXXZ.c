/*
 * XREFs of ?Reset@CMultimonWallpaperState@@QEAAXXZ @ 0x1800E8D40
 * Callers:
 *     ?Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x1800E8704 (-Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z.c)
 *     ??1CMultimonWallpaperState@@QEAA@XZ @ 0x1800E8D0C (--1CMultimonWallpaperState@@QEAA@XZ.c)
 * Callees:
 *     ?DestroyCallback@?$CDPA@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V?$CTContainer_PolicyUnOwned@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@@@QEAAXP6AHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAX@Z1@Z @ 0x1800E9A10 (-DestroyCallback@-$CDPA@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V-$CTContainer_PolicyU.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

void __fastcall CMultimonWallpaperState::Reset(CMultimonWallpaperState *this)
{
  CDPA<CMultimonWallpaperState::CMultimonWallpaperEntry,CTContainer_PolicyUnOwned<CMultimonWallpaperState::CMultimonWallpaperEntry>>::DestroyCallback();
  memset_0((char *)this + 72, 0, 0x100uLL);
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 42) = 0x4001C28F5C28F5C3LL;
  CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState *)((char *)this + 8));
}
