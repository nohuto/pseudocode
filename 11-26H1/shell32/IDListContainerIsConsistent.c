/*
 * XREFs of IDListContainerIsConsistent @ 0x1801C29E0
 * Callers:
 *     PropVariantToIDList @ 0x18011B83C (PropVariantToIDList.c)
 *     ?_ValidateCIDAExtent@@YAJPEBU_IDA@@_K@Z @ 0x1802E3B74 (-_ValidateCIDAExtent@@YAJPEBU_IDA@@_K@Z.c)
 *     ?_GetPersistedFrame@@YAJPEAUIStream@@PEAU_PersistedFrame@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180327778 (-_GetPersistedFrame@@YAJPEAUIStream@@PEAU_PersistedFrame@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_HiddenFolderData@CResultsFolder@@CAPEFBUHIDDENFOLDERDATA@@PEFBU_ITEMID_CHILD@@@Z @ 0x18044A1BC (-_HiddenFolderData@CResultsFolder@@CAPEFBUHIDDENFOLDERDATA@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180540058 (-_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z @ 0x180559788 (-OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IDListContainerIsConsistent(LPCITEMIDLIST pidl, UINT cbAlloc)
{
  UINT v2; // r8d
  UINT cb; // r9d

  v2 = 2;
  if ( cbAlloc < 2 )
    return 0;
  do
  {
    if ( pidl->mkid.cb < 2u )
      break;
    cb = pidl->mkid.cb;
    if ( cb > cbAlloc - v2 )
      break;
    v2 += cb;
    pidl = (LPCITEMIDLIST)((char *)pidl + pidl->mkid.cb);
  }
  while ( v2 <= cbAlloc );
  return v2 <= cbAlloc && !pidl->mkid.cb;
}
