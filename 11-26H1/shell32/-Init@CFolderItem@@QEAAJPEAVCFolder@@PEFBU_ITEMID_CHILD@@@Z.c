/*
 * XREFs of ?Init@CFolderItem@@QEAAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1800608E8
 * Callers:
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x180060778 (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180060360 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?GetItemFolder@@YAJPEAVCFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@@Z @ 0x1800609D0 (-GetItemFolder@@YAJPEAVCFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@@Z.c)
 */

int __fastcall CFolderItem::Init(CFolderItem *this, struct CFolder *a2, const struct _ITEMID_CHILD *a3)
{
  int result; // eax

  if ( *((_DWORD *)this + 26) )
    return -2147418113;
  result = GetItemFolder(a2, a3, (struct CFolder **)this + 11);
  if ( result >= 0 )
  {
    result = SHILCloneFirst((const ITEMIDLIST *)a3, (struct _ITEMID_CHILD **)this + 12);
    if ( result >= 0 )
      *((_DWORD *)this + 26) = 1;
  }
  return result;
}
