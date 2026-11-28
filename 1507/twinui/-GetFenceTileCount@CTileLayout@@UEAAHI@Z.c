/*
 * XREFs of ?GetFenceTileCount@CTileLayout@@UEAAHI@Z @ 0x180595610
 * Callers:
 *     ?GetFenceTileCount@CTileLayout@@W7EAAHI@Z @ 0x180161890 (-GetFenceTileCount@CTileLayout@@W7EAAHI@Z.c)
 * Callees:
 *     ?_GetItemObjects@CTileLayout@@AEBAJIPEAPEAVCTileLayoutItem@@PEAPEAVCTileLayoutGroup@@PEAPEBVCTileLayoutData@@@Z @ 0x1805974E4 (-_GetItemObjects@CTileLayout@@AEBAJIPEAPEAVCTileLayoutItem@@PEAPEAVCTileLayoutGroup@@PEAPEBVCTil.c)
 *     ?GetFenceTileCount@CTileLayoutGroup@@QEAAHPEAVCTileLayoutItem@@AEBVCTileLayoutMetrics@@@Z @ 0x18059B98C (-GetFenceTileCount@CTileLayoutGroup@@QEAAHPEAVCTileLayoutItem@@AEBVCTileLayoutMetrics@@@Z.c)
 */

__int64 __fastcall CTileLayout::GetFenceTileCount(CTileLayout *this, unsigned int a2)
{
  unsigned int v2; // ebx
  struct CTileLayoutItem *v5; // [rsp+50h] [rbp+18h] BYREF
  CTileLayoutGroup *v6; // [rsp+58h] [rbp+20h] BYREF

  v2 = 0;
  v6 = 0LL;
  v5 = 0LL;
  if ( (int)CTileLayout::_GetItemObjects(this, a2, &v5, &v6, 0LL) >= 0 )
    return (unsigned int)CTileLayoutGroup::GetFenceTileCount(v6, v5, (CTileLayout *)((char *)this + 108));
  return v2;
}
