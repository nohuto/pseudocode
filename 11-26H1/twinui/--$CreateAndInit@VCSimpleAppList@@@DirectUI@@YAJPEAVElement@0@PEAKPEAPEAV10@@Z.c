/*
 * XREFs of ??$CreateAndInit@VCSimpleAppList@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180252C54
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCSimpleAppList@@VItemList@DirectUI@@V?$StandardCreator@VCSimpleAppList@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180253200 (-CreateInstance@-$ClassInfo@VCSimpleAppList@@VItemList@DirectUI@@V-$StandardCreator@VCSimpleAppL.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800FF6C0 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<CSimpleAppList>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::ItemList **a3)
{
  DirectUI::ItemList *v6; // rax
  DirectUI::ItemList *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (DirectUI::ItemList *)wil::details::heap_allocator::allocate(0xF8uLL);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::ItemList::ItemList(v6);
    *((_QWORD *)v7 + 25) = 0LL;
    *(_QWORD *)v7 = &CSimpleAppList::`vftable';
    *((_QWORD *)v7 + 26) = 0LL;
    *((_DWORD *)v7 + 54) = 0;
    *((_QWORD *)v7 + 28) = 0LL;
    *((_QWORD *)v7 + 29) = 0LL;
    *((_BYTE *)v7 + 240) = 0;
    *((_DWORD *)v7 + 61) = 0;
    v8 = DirectUI::Selector::Initialize(v7, a1, a2);
    if ( v8 < 0 )
      DirectUI::Element::Destroy(v7, 0);
    else
      *a3 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
