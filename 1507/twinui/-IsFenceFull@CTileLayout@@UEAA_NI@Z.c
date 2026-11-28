/*
 * XREFs of ?IsFenceFull@CTileLayout@@UEAA_NI@Z @ 0x180596990
 * Callers:
 *     ?IsFenceFull@CTileLayout@@W7EAA_NI@Z @ 0x180161B10 (-IsFenceFull@CTileLayout@@W7EAA_NI@Z.c)
 * Callees:
 *     ?_GetItemObjects@CTileLayout@@AEBAJIPEAPEAVCTileLayoutItem@@PEAPEAVCTileLayoutGroup@@PEAPEBVCTileLayoutData@@@Z @ 0x1805974E4 (-_GetItemObjects@CTileLayout@@AEBAJIPEAPEAVCTileLayoutItem@@PEAPEAVCTileLayoutGroup@@PEAPEBVCTil.c)
 *     ?IsFenceFull@CTileLayoutGroup@@QEAA_NPEAVCTileLayoutItem@@AEBVCTileLayoutMetrics@@@Z @ 0x18059BE48 (-IsFenceFull@CTileLayoutGroup@@QEAA_NPEAVCTileLayoutItem@@AEBVCTileLayoutMetrics@@@Z.c)
 */

char __fastcall CTileLayout::IsFenceFull(CTileLayout *this, unsigned int a2)
{
  char v2; // bl
  struct CTileLayoutItem *v5; // [rsp+50h] [rbp+18h] BYREF
  CTileLayoutGroup *v6; // [rsp+58h] [rbp+20h] BYREF

  v2 = 0;
  v6 = 0LL;
  v5 = 0LL;
  if ( (int)CTileLayout::_GetItemObjects(this, a2, &v5, &v6, 0LL) >= 0 )
    return CTileLayoutGroup::IsFenceFull(v6, v5, (CTileLayout *)((char *)this + 108));
  return v2;
}
