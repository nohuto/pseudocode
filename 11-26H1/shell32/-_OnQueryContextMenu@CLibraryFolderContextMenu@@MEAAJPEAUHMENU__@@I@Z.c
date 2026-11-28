/*
 * XREFs of ?_OnQueryContextMenu@CLibraryFolderContextMenu@@MEAAJPEAUHMENU__@@I@Z @ 0x18051D600
 * Callers:
 *     <none>
 * Callees:
 *     IsInUsersLibrariesFolder @ 0x180527878 (IsInUsersLibrariesFolder.c)
 */

__int64 __fastcall CLibraryFolderContextMenu::_OnQueryContextMenu(CLibraryFolderContextMenu *this, HMENU a2)
{
  if ( !(unsigned int)IsInUsersLibrariesFolder(*((_QWORD *)this + 9)) )
    DeleteMenu(a2, *((_DWORD *)this + 14) != 0, 0);
  return 0LL;
}
