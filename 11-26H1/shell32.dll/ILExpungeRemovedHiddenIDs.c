/*
 * XREFs of ILExpungeRemovedHiddenIDs
 * Callers:
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z
 *     ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?BindToObject@CResultsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 *     ?SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z
 *     ?SHCreateIDListWithFilters@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@HPEAPEAU1@@Z
 *     ?v_UpgradeItem@CPinnedList@@UEAAJKPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z
 *     memmove_0
 */

void __fastcall ILExpungeRemovedHiddenIDs(const ITEMIDLIST *a1)
{
  const ITEMIDLIST *ID; // rdi
  const struct _HIDDENITEMID *i; // rax
  __int64 v3; // rbx

  if ( a1 )
  {
    ID = ILFindLastID(a1);
    for ( i = ILFindHiddenIDOn(ID, -1091633152); i; i = ILFindHiddenIDOn(ID, -1091633152) )
    {
      v3 = *(unsigned __int16 *)i;
      memmove_0(i, (char *)i + v3, (size_t)&ID->mkid.abID[ID->mkid.cb - ((_QWORD)i + v3)]);
      ID->mkid.cb -= v3;
    }
  }
}
