/*
 * XREFs of ILFindHiddenIDOn @ 0x180514E20
 * Callers:
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x1801E0028 (-HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown.c)
 *     ?CopyAllHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z @ 0x1801E3D00 (-CopyAllHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z.c)
 *     ?GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x1801E4F54 (-GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropert.c)
 *     ?HiddenProperties_GetPropStoreFromIDList@@YAJW4IDLHID@@PEBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802374DC (-HiddenProperties_GetPropStoreFromIDList@@YAJW4IDLHID@@PEBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAP.c)
 *     ?_AddSelectedItemToRecentDocs@CPickerController@@AEAAXXZ @ 0x180418AB8 (-_AddSelectedItemToRecentDocs@CPickerController@@AEAAXXZ.c)
 *     ILCompareHidden @ 0x180514AA0 (ILCompareHidden.c)
 *     ILCompareHiddenLibraryEnum @ 0x180514B20 (ILCompareHiddenLibraryEnum.c)
 *     ILCompareHiddenStackData @ 0x180514BB0 (ILCompareHiddenStackData.c)
 *     ILCompareHiddenString @ 0x180514C90 (ILCompareHiddenString.c)
 *     SHGetFiltersFromIDList @ 0x180517420 (SHGetFiltersFromIDList.c)
 * Callees:
 *     ILFindFirstHiddenID @ 0x180514DC4 (ILFindFirstHiddenID.c)
 *     ILNextHidden @ 0x180514F10 (ILNextHidden.c)
 */

unsigned __int16 *__fastcall ILFindHiddenIDOn(const ITEMIDLIST *a1, int a2)
{
  unsigned __int16 *result; // rax
  LPITEMIDLIST ID; // rbx
  char *v5; // rbx

  result = 0LL;
  if ( a1 && a1->mkid.cb )
  {
    ID = ILFindLastID(a1);
    result = ILFindFirstHiddenID(&ID->mkid.cb);
    v5 = (char *)ID + ID->mkid.cb;
    while ( result && *((_DWORD *)result + 1) != a2 )
      result = (unsigned __int16 *)ILNextHidden(result, v5);
  }
  return result;
}
