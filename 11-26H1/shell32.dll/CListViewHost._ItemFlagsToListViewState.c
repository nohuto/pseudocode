/*
 * XREFs of ?_ItemFlagsToListViewState@CListViewHost@@AEAAIW4LC_ITEM_FLAGS@@@Z
 * Callers:
 *     ?SetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@W4LC_ITEM_FLAGS@@1@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::_ItemFlagsToListViewState(__int64 a1, char a2)
{
  __int64 result; // rax

  result = (a2 & 2) != 0;
  if ( (a2 & 1) != 0 )
  {
    return (unsigned int)((a2 & 2) != 0) + 2;
  }
  return result;
}
