/*
 * XREFs of ?_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z @ 0x1800D7480
 * Callers:
 *     ?SetInsertMark@CListViewHost@@UEAAJPEBUtagLCITEM@@@Z @ 0x1800D7100 (-SetInsertMark@CListViewHost@@UEAAJPEBUtagLCITEM@@@Z.c)
 *     ?GetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAW4LC_ITEM_FLAGS@@@Z @ 0x1800D73E0 (-GetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAW4LC_ITEM_FLAGS@@@Z.c)
 *     ?SetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@W4LC_ITEM_FLAGS@@1@Z @ 0x18048DC10 (-SetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@W4LC_ITEM_FLAGS@@1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::_LCItemToItemIndex(CListViewHost *this, struct IItem **a2)
{
  __int64 result; // rax

  result = 0xFFFFFFFFLL;
  if ( a2 && *a2 )
  {
    if ( *((_DWORD *)a2 + 2) == -1 )
      return CListViewHost::ItemToListViewIndex(this, *a2);
    else
      return *((unsigned int *)a2 + 2);
  }
  return result;
}
