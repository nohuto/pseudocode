/*
 * XREFs of ?SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x18014C5D0
 * Callers:
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z @ 0x18005B6C8 (-SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z.c)
 *     SHGetFilterNameForIDList @ 0x1800A6194 (SHGetFilterNameForIDList.c)
 *     ?Load@CFilterCondition@@UEAAJPEAUIStream@@@Z @ 0x180532FA0 (-Load@CFilterCondition@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180112DFC (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?IUnknown_LoadFromStream@@YAJPEAUIStream@@PEAUIUnknown@@@Z @ 0x18014C6C4 (-IUnknown_LoadFromStream@@YAJPEAUIStream@@PEAUIUnknown@@@Z.c)
 *     ?Release@CFilterCondition@@UEAAKXZ @ 0x18014C840 (-Release@CFilterCondition@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHLoadFilterFromStream(struct IStream *a1, const struct _GUID *a2, void **a3)
{
  HRESULT v6; // ebx
  CFilterCondition *v7; // rax
  CFilterCondition *v8; // rdi
  void *ppv; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  v6 = -2147024882;
  v7 = (CFilterCondition *)wil::details::heap_allocator::allocate(0x50uLL);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 4) = 1;
    *(_QWORD *)v7 = &CFilterCondition::`vftable'{for `IFilterCondition'};
    *((_QWORD *)v7 + 1) = &CFilterCondition::`vftable'{for `IObjectCollection'};
    *((_QWORD *)v7 + 9) = 0LL;
    v6 = QISearch(v7, &`CFilterCondition::QueryInterface'::`2'::qit, &GUID_00000000_0000_0000_c000_000000000046, &ppv);
    CFilterCondition::Release(v8);
    if ( v6 >= 0 )
    {
      v6 = IUnknown_LoadFromStream(a1, (struct IUnknown *)ppv);
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv)(ppv, a2, a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v6;
}
