/*
 * XREFs of ?SelectedItems@CShellFolderView@@UEAAJPEAPEAUFolderItems@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder@CShellFolderView@@AEAAJXZ
 *     ?CFolderItems_Create@@YAJPEAVCFolder@@HPEAPEAUFolderItems@@@Z
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z
 */

__int64 __fastcall CShellFolderView::SelectedItems(CShellFolderView *this, struct FolderItems **a2)
{
  int Folder; // edi
  const struct _GUID *v6; // rdx
  const struct _GUID *v7; // r8

  if ( !a2 )
  {
    return 2147942487LL;
  }
  *a2 = 0LL;
  if ( *((_DWORD *)this + 8) )
  {
    return 2147942405LL;
  }
  Folder = CShellFolderView::_GetFolder(this);
  if ( Folder >= 0 )
  {
    Folder = CFolderItems_Create(*((struct CFolder **)this + 14), 1LL, a2);
    if ( Folder >= 0 )
    {
      IUnknown_SetSite((IUnknown *)*a2, *((IUnknown **)this + 6));
      if ( *((_DWORD *)this + 8) )
      {
        return (unsigned int)MakeSafeForScripting((struct IUnknown **)a2, v6, v7);
      }
    }
  }
  return (unsigned int)Folder;
}
