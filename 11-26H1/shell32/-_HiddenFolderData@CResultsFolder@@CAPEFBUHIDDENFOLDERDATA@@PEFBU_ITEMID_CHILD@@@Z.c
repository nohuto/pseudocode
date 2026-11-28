/*
 * XREFs of ?_HiddenFolderData@CResultsFolder@@CAPEFBUHIDDENFOLDERDATA@@PEFBU_ITEMID_CHILD@@@Z @ 0x18044A1BC
 * Callers:
 *     ?CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180447670 (-CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z @ 0x180449C40 (-_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z.c)
 *     ?_FolderIDListFromIDList@CResultsFolder@@CAJPEFBU_ITEMID_CHILD@@PEAPEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180449F38 (-_FolderIDListFromIDList@CResultsFolder@@CAJPEFBU_ITEMID_CHILD@@PEAPEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetFolderIndex@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z @ 0x18044A070 (-_GetFolderIndex@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x18005A430 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     IDListContainerIsConsistent @ 0x1801C29E0 (IDListContainerIsConsistent.c)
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
