/*
 * XREFs of ?GetItemPositionInTowerRow@CTileLayout@@UEAAJIPEAW4GRID_LAYOUT_POSITION_IN_ROW@@@Z @ 0x180596150
 * Callers:
 *     ?GetItemPositionInTowerRow@CTileLayout@@W7EAAJIPEAW4GRID_LAYOUT_POSITION_IN_ROW@@@Z @ 0x1801619C0 (-GetItemPositionInTowerRow@CTileLayout@@W7EAAJIPEAW4GRID_LAYOUT_POSITION_IN_ROW@@@Z.c)
 * Callees:
 *     ?_GetItemObjects@CTileLayout@@AEBAJIPEAPEAVCTileLayoutItem@@PEAPEAVCTileLayoutGroup@@PEAPEBVCTileLayoutData@@@Z @ 0x1805974E4 (-_GetItemObjects@CTileLayout@@AEBAJIPEAPEAVCTileLayoutItem@@PEAPEAVCTileLayoutGroup@@PEAPEBVCTil.c)
 */

__int64 __fastcall CTileLayout::GetItemPositionInTowerRow(
        CTileLayout *this,
        unsigned int a2,
        enum GRID_LAYOUT_POSITION_IN_ROW *a3)
{
  __int64 result; // rax
  struct CTileLayoutItem *v5; // [rsp+40h] [rbp+8h] BYREF

  *(_DWORD *)a3 = 0;
  v5 = 0LL;
  if ( *((_BYTE *)this + 28) )
    return 2147549183LL;
  result = CTileLayout::_GetItemObjects(this, a2, &v5, 0LL, 0LL);
  if ( (int)result >= 0 )
    *(_DWORD *)a3 = *((_DWORD *)v5 + 22);
  return result;
}
