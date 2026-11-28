/*
 * XREFs of IsFilteredByProperty @ 0x1800BEB34
 * Callers:
 *     ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z @ 0x1800BE8A0 (-_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z.c)
 *     ?OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z @ 0x180340240 (-OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z.c)
 *     ?_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ @ 0x1804905DC (-_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x1800BEBC4 (-SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z.c)
 *     ?_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFilterCondition@@@Z @ 0x18034940C (-_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFil.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IsFilteredByProperty(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        __int64 a2,
        const struct _tagpropertykey *a3)
{
  unsigned int v3; // ebx
  const struct _ITEMID_CHILD *ID; // rax
  struct IFilterCondition *v7; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v7 = 0LL;
  if ( a2 )
  {
    if ( _GetPropertyFilterFromIDList(a1, a3, 0LL, &v7) >= 0 )
    {
      (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v7 + 16LL))(v7);
      return 1;
    }
  }
  else
  {
    ID = (const struct _ITEMID_CHILD *)ILFindLastID((LPCITEMIDLIST)a1);
    if ( SHGetFilterFromIDList(ID, a3, &v7) >= 0 )
    {
      v3 = 1;
      (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return v3;
}
