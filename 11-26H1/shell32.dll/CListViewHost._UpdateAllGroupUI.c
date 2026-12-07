/*
 * XREFs of ?_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z
 * Callers:
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z
 * Callees:
 *     ?_UpdateGroupUI@CListViewHost@@AEAAXHH@Z
 */

void __fastcall CListViewHost::_UpdateAllGroupUI(CListViewHost *this)
{
  signed int *v1; // rax
  signed int v3; // edi
  signed int i; // ebx

  v1 = (signed int *)*((_QWORD *)this + 22);
  if ( v1 )
  {
    v3 = *v1;
    for ( i = 0; i < v3; ++i )
    {
      CListViewHost::_UpdateGroupUI((HDSA *)this, i, 1);
    }
  }
}
