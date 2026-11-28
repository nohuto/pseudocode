/*
 * XREFs of ?IsValidID@CNetFolderUI@@SAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801AA320
 * Callers:
 *     ?GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1801A9DE0 (-GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?_IsFileSystemDataObject@CNetFolderDataObj@@AEAAJXZ @ 0x1804A15E8 (-_IsFileSystemDataObject@CNetFolderDataObj@@AEAAJXZ.c)
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

const struct IDNETRESOURCE *__fastcall CNetFolderUI::IsValidID(const struct _ITEMIDLIST_RELATIVE *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  const struct IDNETRESOURCE *result; // rax

  if ( !a1 || (unsigned int)ILIsEmpty(a1) || *(_WORD *)v2 < 3u )
    return 0LL;
  result = 0LL;
  if ( (*(_BYTE *)(v2 + 2) & 0x70) == 0x40 )
    return (const struct IDNETRESOURCE *)v1;
  return result;
}
