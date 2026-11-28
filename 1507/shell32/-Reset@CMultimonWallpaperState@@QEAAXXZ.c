/*
 * XREFs of ?Reset@CMultimonWallpaperState@@QEAAXXZ @ 0x18014CF20
 * Callers:
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18014CF64 (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x180151968 (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?DestroyCallback@?$CDPA@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V?$CTContainer_PolicyUnOwned@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@@@QEAAXP6AHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAX@Z1@Z @ 0x18014D180 (-DestroyCallback@-$CDPA@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V-$CTContainer_PolicyU.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

void __fastcall CMultimonWallpaperState::Reset(CMultimonWallpaperState *this)
{
  CDPA<CMultimonWallpaperState::CMultimonWallpaperEntry,CTContainer_PolicyUnOwned<CMultimonWallpaperState::CMultimonWallpaperEntry>>::DestroyCallback();
  memset_0((char *)this + 48, 0, 0x100uLL);
  *((_QWORD *)this + 39) = 0x4001C28F5C28F5C3LL;
  CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState *)((char *)this + 8));
}
