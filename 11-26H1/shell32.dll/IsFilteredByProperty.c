/*
 * XREFs of IsFilteredByProperty
 * Callers:
 *     ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z
 *     ?_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ
 *     ?OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z
 * Callees:
 *     ?_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFilterCondition@@@Z
 *     ?SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IsFilteredByProperty(const ITEMIDLIST *a1, __int64 a2, struct _tagpropertykey *a3)
{
  unsigned int v3; // ebx
  const ITEMIDLIST *ID; // rax
  struct IFilterCondition *v7; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v7 = 0LL;
  if ( a2 )
  {
    if ( (int)_GetPropertyFilterFromIDList(a1, a3, 0LL, &v7) >= 0 )
    {
      (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v7 + 16LL))(v7);
      return 1;
    }
  }
  else
  {
    ID = ILFindLastID(a1);
    if ( (int)SHGetFilterFromIDList(ID, a3, &v7) >= 0 )
    {
      v3 = 1;
      (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return v3;
}
