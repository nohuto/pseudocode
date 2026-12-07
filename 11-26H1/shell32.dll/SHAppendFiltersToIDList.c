/*
 * XREFs of ?SHAppendFiltersToIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@IPEAPEAU1@@Z
 * Callers:
 *     ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?SHSetFilterToIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1@@Z
 *     SHReplaceFilterInIDList
 * Callees:
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z
 *     ?SHCreateIDListWithFilters@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@HPEAPEAU1@@Z
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z
 */

__int64 __fastcall SHAppendFiltersToIDList(
        const ITEMIDLIST *a1,
        struct IFilterCondition **a2,
        __int64 a3,
        ITEMIDLIST **a4)
{
  int v7; // eax
  __int64 v8; // rsi
  unsigned int v9; // edi
  struct IFilterCondition **v10; // rbx
  int v11; // edi
  struct IFilterCondition **v12; // rax
  unsigned int v14; // [rsp+60h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  v14 = 0;
  pv = 0LL;
  v7 = SHGetFiltersFromIDList(a1, (struct IFilterCondition ***)&pv, &v14);
  v8 = v14;
  v9 = v7;
  v10 = (struct IFilterCondition **)pv;
  if ( v7 >= 0 )
  {
    v11 = 1;
    if ( v14 )
    {
      v11 = v14 + 1;
      v12 = (struct IFilterCondition **)CoTaskMemRealloc(pv, 8LL * (v14 + 1));
      if ( !v12 )
      {
        v9 = -2147024882;
        goto LABEL_8;
      }
      v10 = v12;
      v12[v8] = *a2;
    }
    if ( v10 )
    {
      a2 = v10;
    }
    v9 = SHCreateIDListWithFilters(a1, a2, v11, a4);
  }
LABEL_8:
  if ( v10 )
  {
    FreeFilterArray(v10, v8);
  }
  return v9;
}
