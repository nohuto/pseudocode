/*
 * XREFs of ?GetItemPositionInTowerRow@CTileLayout@@W7EAAJIPEAW4GRID_LAYOUT_POSITION_IN_ROW@@@Z @ 0x1801619C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileLayout::GetItemPositionInTowerRow(
        __int64 a1,
        unsigned int a2,
        enum GRID_LAYOUT_POSITION_IN_ROW *a3)
{
  return CTileLayout::GetItemPositionInTowerRow((CTileLayout *)(a1 - 8), a2, a3);
}
