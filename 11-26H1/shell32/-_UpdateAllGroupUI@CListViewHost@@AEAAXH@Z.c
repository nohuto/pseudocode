/*
 * XREFs of ?_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z @ 0x180490588
 * Callers:
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x180236708 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 * Callees:
 *     ?_UpdateGroupUI@CListViewHost@@AEAAXHH@Z @ 0x180490724 (-_UpdateGroupUI@CListViewHost@@AEAAXHH@Z.c)
 */

void __fastcall CListViewHost::_UpdateAllGroupUI(CListViewHost *this)
{
  int *v1; // rax
  int v3; // edi
  int i; // ebx

  v1 = (int *)*((_QWORD *)this + 22);
  if ( v1 )
  {
    v3 = *v1;
    for ( i = 0; i < v3; ++i )
      CListViewHost::_UpdateGroupUI(this, i, 1);
  }
}
