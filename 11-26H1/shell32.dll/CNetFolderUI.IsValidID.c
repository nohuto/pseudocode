/*
 * XREFs of ?IsValidID@CNetFolderUI@@SAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 * Callers:
 *     ?_IsFileSystemDataObject@CNetFolderDataObj@@AEAAJXZ
 *     ?GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 */

const struct IDNETRESOURCE *__fastcall CNetFolderUI::IsValidID(const struct _ITEMIDLIST_RELATIVE *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  const struct IDNETRESOURCE *result; // rax

  if ( !a1 || (unsigned int)ILIsEmpty(a1) || *(_WORD *)v2 < 3u )
  {
    return 0LL;
  }
  result = 0LL;
  if ( (*(_BYTE *)(v2 + 2) & 0x70) == 0x40 )
  {
    return (const struct IDNETRESOURCE *)v1;
  }
  return result;
}
