/*
 * XREFs of ?GetTileFencePostValue@CTileLayout@@UEAA?AW4TILE_FENCEPOST_VALUE@@I@Z @ 0x180596660
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetItemObjects@CTileLayout@@AEBAJIPEAPEAVCTileLayoutItem@@PEAPEAVCTileLayoutGroup@@PEAPEBVCTileLayoutData@@@Z @ 0x1805974E4 (-_GetItemObjects@CTileLayout@@AEBAJIPEAPEAVCTileLayoutItem@@PEAPEAVCTileLayoutGroup@@PEAPEBVCTil.c)
 */

__int64 __fastcall CTileLayout::GetTileFencePostValue(CTileLayout *a1, unsigned int a2)
{
  unsigned int v2; // ebx
  struct CTileLayoutItem *v4; // [rsp+50h] [rbp+18h] BYREF

  v2 = 1;
  if ( (int)CTileLayout::_GetItemObjects(a1, a2, &v4, 0LL, 0LL) >= 0 )
    return *((unsigned int *)v4 + 11);
  return v2;
}
