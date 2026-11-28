/*
 * XREFs of ?ContainsItem@CTileLayout@@UEAA_NI@Z @ 0x180594990
 * Callers:
 *     ?ContainsItem@CTileLayout@@W7EAA_NI@Z @ 0x180161740 (-ContainsItem@CTileLayout@@W7EAA_NI@Z.c)
 * Callees:
 *     ?_GetItemObjects@CTileLayout@@AEBAJIPEAPEAVCTileLayoutItem@@PEAPEAVCTileLayoutGroup@@PEAPEBVCTileLayoutData@@@Z @ 0x1805974E4 (-_GetItemObjects@CTileLayout@@AEBAJIPEAPEAVCTileLayoutItem@@PEAPEAVCTileLayoutGroup@@PEAPEBVCTil.c)
 */

bool __fastcall CTileLayout::ContainsItem(CTileLayout *this, unsigned int a2)
{
  struct CTileLayoutItem *v3; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0LL;
  return (int)CTileLayout::_GetItemObjects(this, a2, &v3, 0LL, 0LL) >= 0;
}
