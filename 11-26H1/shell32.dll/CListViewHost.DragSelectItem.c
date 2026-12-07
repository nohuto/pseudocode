/*
 * XREFs of ?DragSelectItem@CListViewHost@@UEAAJPEBUtagLCITEM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z
 *     LVUtil_DragSelectItem
 */

__int64 __fastcall CListViewHost::DragSelectItem(HWND *this, struct IItem **a2)
{
  int v2; // eax

  v2 = -1;
  if ( a2 && *a2 )
  {
    if ( *((_DWORD *)a2 + 2) == -1 )
    {
      v2 = CListViewHost::ItemToListViewIndex((CListViewHost *)(this - 9), *a2);
    }
    else
    {
      v2 = *((_DWORD *)a2 + 2);
    }
  }
  LVUtil_DragSelectItem(this[100], v2);
  return 0LL;
}
