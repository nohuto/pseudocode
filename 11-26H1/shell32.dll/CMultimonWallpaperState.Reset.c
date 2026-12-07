/*
 * XREFs of ?Reset@CMultimonWallpaperState@@QEAAXXZ
 * Callers:
 *     ??1CMultimonWallpaperState@@QEAA@XZ
 *     ?Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z
 * Callees:
 *     ?DestroyCallback@?$CDPA@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V?$CTContainer_PolicyUnOwned@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@@@QEAAXP6AHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAX@Z1@Z
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ
 *     memset_0
 */

void __fastcall CMultimonWallpaperState::Reset(struct _DPA **this)
{
  CDPA<CMultimonWallpaperState::CMultimonWallpaperEntry,CTContainer_PolicyUnOwned<CMultimonWallpaperState::CMultimonWallpaperEntry>>::DestroyCallback(this);
  memset_0(this + 9, 0, 0x100uLL);
  this[8] = 0LL;
  this[42] = (struct _DPA *)0x4001C28F5C28F5C3LL;
  CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState::CMultimonSpanLayout *)(this + 1));
}
