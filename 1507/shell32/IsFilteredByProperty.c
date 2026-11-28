/*
 * XREFs of IsFilteredByProperty @ 0x18014C0F8
 * Callers:
 *     ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z @ 0x18012F050 (-_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z.c)
 *     ?OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z @ 0x1802797A0 (-OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z.c)
 *     ?_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ @ 0x180422444 (-_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetFilterFromIDList @ 0x18014C14C (SHGetFilterFromIDList.c)
 *     ?_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFilterCondition@@@Z @ 0x1804F7EB0 (-_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFil.c)
 */

__int64 __fastcall IsFilteredByProperty(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        __int64 a2,
        const struct _tagpropertykey *a3)
{
  unsigned int v3; // esi
  LPITEMIDLIST ID; // rax
  struct IFilterCondition *v7; // rdi
  void (__fastcall *v8)(struct IFilterCondition *); // rbx
  struct IFilterCondition *v9; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  if ( a2 )
  {
    if ( (int)_GetPropertyFilterFromIDList(a1, a3, 0LL, &v9) < 0 )
      return v3;
    v7 = v9;
    v8 = *(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v9 + 16LL);
LABEL_7:
    v3 = 1;
    v8(v7);
    return v3;
  }
  ID = ILFindLastID((LPCITEMIDLIST)a1);
  if ( (int)SHGetFilterFromIDList(ID, a3, &v9) >= 0 )
  {
    v7 = v9;
    v8 = *(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v9 + 16LL);
    goto LABEL_7;
  }
  return v3;
}
