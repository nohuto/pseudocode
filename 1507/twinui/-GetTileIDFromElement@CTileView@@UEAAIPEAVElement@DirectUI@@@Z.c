/*
 * XREFs of ?GetTileIDFromElement@CTileView@@UEAAIPEAVElement@DirectUI@@@Z @ 0x1802CEBB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetTileIDFromElement@CTileView@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1802D5694 (-_GetTileIDFromElement@CTileView@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 */

__int64 __fastcall CTileView::GetTileIDFromElement(CTileView *this, struct DirectUI::Element *a2)
{
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = -1;
  CTileView::_GetTileIDFromElement((CTileView *)((char *)this - 112), a2, &v3);
  return v3;
}
