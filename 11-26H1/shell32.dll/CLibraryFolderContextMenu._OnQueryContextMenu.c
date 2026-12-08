/*
 * XREFs of ?_OnQueryContextMenu@CLibraryFolderContextMenu@@MEAAJPEAUHMENU__@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     IsInUsersLibrariesFolder
 */

__int64 __fastcall CLibraryFolderContextMenu::_OnQueryContextMenu(CLibraryFolderContextMenu *this, HMENU a2)
{
  if ( !IsInUsersLibrariesFolder(*((struct IShellItem **)this + 9)) )
  {
    DeleteMenu(a2, *((_DWORD *)this + 14) != 0, 0);
  }
  return 0LL;
}
