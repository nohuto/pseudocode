/*
 * XREFs of ?_HiddenFolderData@CResultsFolder@@CAPEFBUHIDDENFOLDERDATA@@PEFBU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z
 *     ?_FolderIDListFromIDList@CResultsFolder@@CAJPEFBU_ITEMID_CHILD@@PEAPEFBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_GetFolderIndex@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z
 *     ?CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z
 *     IDListContainerIsConsistent
 */

const struct HIDDENFOLDERDATA *__fastcall CResultsFolder::_HiddenFolderData(const ITEMIDLIST *a1)
{
  const struct _HIDDENITEMID *v1; // rax
  __int64 v2; // r11
  const struct _HIDDENITEMID *v3; // rbx

  v1 = ILFindHiddenIDOn(a1, -1091633138);
  v2 = 0LL;
  v3 = v1;
  if ( v1
    && *(_WORD *)v1 >= 0xAu
    && IDListContainerIsConsistent((LPCITEMIDLIST)((char *)v1 + 10), *(unsigned __int16 *)v1 - 10) )
  {
    return v3;
  }
  return (const struct HIDDENFOLDERDATA *)v2;
}
