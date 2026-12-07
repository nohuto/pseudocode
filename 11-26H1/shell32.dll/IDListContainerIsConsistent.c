/*
 * XREFs of IDListContainerIsConsistent
 * Callers:
 *     ?_GetPersistedFrame@@YAJPEAUIStream@@PEAU_PersistedFrame@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_HiddenFolderData@CResultsFolder@@CAPEFBUHIDDENFOLDERDATA@@PEFBU_ITEMID_CHILD@@@Z
 *     ?_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 *     ?_ValidateCIDAExtent@@YAJPEBU_IDA@@_K@Z
 *     ?OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z
 *     PropVariantToIDList
 * Callees:
 *     <none>
 */

BOOL __stdcall IDListContainerIsConsistent(LPCITEMIDLIST pidl, UINT cbAlloc)
{
  UINT v2; // r8d
  UINT cb; // r9d

  v2 = 2;
  if ( cbAlloc < 2 )
  {
    return 0;
  }
  do
  {
    if ( pidl->mkid.cb < 2u )
    {
      break;
    }
    cb = pidl->mkid.cb;
    if ( cb > cbAlloc - v2 )
    {
      break;
    }
    v2 += cb;
    pidl = (LPCITEMIDLIST)((char *)pidl + pidl->mkid.cb);
  }
  while ( v2 <= cbAlloc );
  return v2 <= cbAlloc && !pidl->mkid.cb;
}
