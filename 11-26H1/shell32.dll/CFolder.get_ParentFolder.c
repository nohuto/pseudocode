/*
 * XREFs of ?get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z
 * Callers:
 *     ?Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z
 *     ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z
 * Callees:
 *     ?_ParentFolder@CFolder@@AEAAJPEAPEAUFolder@@@Z
 */

__int64 __fastcall CFolder::get_ParentFolder(CFolder *this, struct Folder **a2)
{
  if ( !a2 )
  {
    return 2147942487LL;
  }
  *a2 = 0LL;
  if ( *((_DWORD *)this + 6) )
  {
    return 2147942405LL;
  }
  else
  {
    return CFolder::_ParentFolder(this, a2);
  }
}
