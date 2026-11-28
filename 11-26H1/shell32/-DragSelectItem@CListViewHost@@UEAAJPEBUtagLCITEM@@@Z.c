/*
 * XREFs of ?DragSelectItem@CListViewHost@@UEAAJPEBUtagLCITEM@@@Z @ 0x1800D6FA0
 * Callers:
 *     <none>
 * Callees:
 *     LVUtil_DragSelectItem @ 0x1800D6FEC (LVUtil_DragSelectItem.c)
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x1800D7818 (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 */

__int64 __fastcall CListViewHost::DragSelectItem(HWND *this, struct IItem **a2)
{
  if ( a2 && *a2 && *((_DWORD *)a2 + 2) == -1 )
    CListViewHost::ItemToListViewIndex((CListViewHost *)(this - 9), *a2);
  LVUtil_DragSelectItem(this[100]);
  return 0LL;
}
