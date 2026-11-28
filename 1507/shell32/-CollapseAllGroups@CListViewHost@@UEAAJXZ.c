/*
 * XREFs of ?CollapseAllGroups@CListViewHost@@UEAAJXZ @ 0x18041C220
 * Callers:
 *     ?InvokeSelectionContextMenu@CListViewHost@@UEAAJH@Z @ 0x18041D680 (-InvokeSelectionContextMenu@CListViewHost@@UEAAJH@Z.c)
 * Callees:
 *     ?_ExpandOrCollapseGroup@CListViewHost@@AEAAXHH@Z @ 0x18041FF28 (-_ExpandOrCollapseGroup@CListViewHost@@AEAAXHH@Z.c)
 *     IListView_GetGroupCount @ 0x18051052C (IListView_GetGroupCount.c)
 */

__int64 __fastcall CListViewHost::CollapseAllGroups(CListViewHost *this)
{
  int v2; // edi
  int GroupCount; // esi

  if ( (*((_DWORD *)this + 52) & 0x800) != 0 )
  {
    v2 = 0;
    GroupCount = IListView_GetGroupCount(*((_QWORD *)this + 29));
    if ( GroupCount > 0 )
    {
      do
        CListViewHost::_ExpandOrCollapseGroup((CListViewHost *)((char *)this - 72), v2++, 0);
      while ( v2 < GroupCount );
    }
  }
  return 0LL;
}
