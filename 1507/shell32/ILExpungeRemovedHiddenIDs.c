/*
 * XREFs of ILExpungeRemovedHiddenIDs @ 0x1804F01E4
 * Callers:
 *     ?BindToObject@CResultsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180359A10 (-BindToObject@CResultsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180359C60 (-CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z @ 0x18035C40C (-_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z.c)
 *     ?v_UpgradeItem@CPinnedList@@UEAAJKPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180464E20 (-v_UpgradeItem@CPinnedList@@UEAAJKPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     SHCreateIDListWithFilters @ 0x1804F8F94 (SHCreateIDListWithFilters.c)
 * Callees:
 *     ILFindHiddenIDOn @ 0x1800B8E1C (ILFindHiddenIDOn.c)
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 */

void __fastcall ILExpungeRemovedHiddenIDs(const ITEMIDLIST *a1)
{
  LPITEMIDLIST i; // rdi
  unsigned __int16 *v2; // rax
  __int64 v3; // rbx

  if ( a1 )
  {
    for ( i = ILFindLastID(a1); ; i->mkid.cb -= v3 )
    {
      v2 = (unsigned __int16 *)ILFindHiddenIDOn(i, -1091633152, 1);
      if ( !v2 )
        break;
      v3 = *v2;
      memmove(v2, (char *)v2 + v3, (size_t)&i->mkid.abID[i->mkid.cb - ((_QWORD)v2 + v3)]);
    }
  }
}
