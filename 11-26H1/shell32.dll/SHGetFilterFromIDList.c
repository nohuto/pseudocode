/*
 * XREFs of ?SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z
 * Callers:
 *     ?GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z
 *     IsFilteredByProperty
 * Callees:
 *     ?FindFilterIndex@@YAJPEAPEAUIFilterCondition@@IAEBU_tagpropertykey@@PEAI@Z
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SHGetFilterFromIDList(
        const ITEMIDLIST *a1,
        struct _tagpropertykey *a2,
        struct IFilterCondition **a3)
{
  struct _tagpropertykey *v6; // r8
  struct IFilterCondition **v7; // rbx
  struct IFilterCondition *v8; // rcx
  struct IFilterCondition **v9; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+50h] [rbp+18h] BYREF
  unsigned int v11; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  v10 = 0;
  v9 = 0LL;
  if ( (int)SHGetFiltersFromIDList(a1, &v9, &v10) >= 0 )
  {
    v6 = a2;
    v11 = 0;
    v7 = v9;
    if ( (int)FindFilterIndex(v9, v10, v6, &v11) >= 0 )
    {
      v8 = v7[v11];
      *a3 = v8;
      (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v8 + 8LL))(v8);
    }
    FreeFilterArray(v7, v10);
  }
  return *a3 == 0LL ? 0x80004005 : 0;
}
