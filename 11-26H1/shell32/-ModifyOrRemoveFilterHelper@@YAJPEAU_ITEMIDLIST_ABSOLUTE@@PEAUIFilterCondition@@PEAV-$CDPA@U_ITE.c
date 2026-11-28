/*
 * XREFs of ?ModifyOrRemoveFilterHelper@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIFilterCondition@@PEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAPEAU1@@Z @ 0x180533220
 * Callers:
 *     ModifyOrRemoveFilterByIndex @ 0x180533FB4 (ModifyOrRemoveFilterByIndex.c)
 *     ModifyOrRemoveItemFilterByIndex @ 0x180534078 (ModifyOrRemoveItemFilterByIndex.c)
 * Callees:
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x18005DED0 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?RebuildMatchedFilterIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAUIFilterCondition@@PEAPEAU1@@Z @ 0x180533370 (-RebuildMatchedFilterIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAV-$CDPA@U_ITEMID_CHILD@@V-$CTContai.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ModifyOrRemoveFilterHelper(struct _ITEMIDLIST_ABSOLUTE *a1, __int64 a2, HDPA *a3, LPCITEMIDLIST *a4)
{
  HRESULT v6; // ebx
  int i; // edi
  int v8; // ecx
  __int64 (__fastcall *v9)(void *, PVOID, LPITEMIDLIST *); // rbx
  PVOID Ptr; // rax
  ITEMIDLIST *v11; // rcx
  void *ppv; // [rsp+30h] [rbp-10h] BYREF
  LPITEMIDLIST v14; // [rsp+38h] [rbp-8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+78h] [rbp+38h] BYREF

  *a4 = 0LL;
  pidl = 0LL;
  v6 = RebuildMatchedFilterIDList(a1);
  if ( v6 >= 0 )
  {
    for ( i = 1; ; ++i )
    {
      v8 = *a3 ? *(_DWORD *)*a3 : 0;
      if ( v6 < 0 )
        break;
      if ( i >= v8 )
      {
        v11 = 0LL;
        *a4 = pidl;
        pidl = 0LL;
        goto LABEL_15;
      }
      ppv = 0LL;
      v6 = SHBindToObject(0LL, pidl, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv);
      if ( v6 >= 0 )
      {
        v14 = 0LL;
        v9 = *(__int64 (__fastcall **)(void *, PVOID, LPITEMIDLIST *))(*(_QWORD *)ppv + 184LL);
        Ptr = DPA_GetPtr(*a3, i);
        v6 = v9(ppv, Ptr, &v14);
        if ( v6 >= 0 )
          v6 = _ILCombineAndFree((LPITEMIDLIST)pidl, v14, (struct _ITEMIDLIST_RELATIVE **)&pidl);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    v11 = (ITEMIDLIST *)pidl;
LABEL_15:
    ILFree(v11);
  }
  return (unsigned int)v6;
}
