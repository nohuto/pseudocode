/*
 * XREFs of ?OnColumnsChanged@CDefView@@UEAAJXZ @ 0x180087360
 * Callers:
 *     ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z @ 0x18012F050 (-_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z.c)
 * Callees:
 *     ?_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z @ 0x1800855A8 (-_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z.c)
 */

__int64 __fastcall CDefView::OnColumnsChanged(CDefView *this)
{
  CDefView::_OnColumnsChanged((__int64)this - 320, 7LL);
  return 0LL;
}
