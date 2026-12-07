/*
 * XREFs of ??$CreateAndInit@VCSimpleAppList@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCSimpleAppList@@VItemList@DirectUI@@V?$StandardCreator@VCSimpleAppList@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall DirectUI::CreateAndInit<CSimpleAppList>(__int64 a1, __int64 a2, __int64 *a3)
{
  LPVOID v6; // rax
  __int64 v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = wil::details::heap_allocator::allocate(0xF8uLL);
  v7 = (__int64)v6;
  if ( v6 )
  {
    DirectUI::ItemList::ItemList((__int64)v6);
    *(_QWORD *)(v7 + 200) = 0LL;
    *(_QWORD *)v7 = &CSimpleAppList::`vftable';
    *(_QWORD *)(v7 + 208) = 0LL;
    *(_DWORD *)(v7 + 216) = 0;
    *(_QWORD *)(v7 + 224) = 0LL;
    *(_QWORD *)(v7 + 232) = 0LL;
    *(_BYTE *)(v7 + 240) = 0;
    *(_DWORD *)(v7 + 244) = 0;
    v8 = DirectUI::Selector::Initialize(v7, a1, a2);
    if ( v8 < 0 )
    {
      DirectUI::Element::Destroy(v7, 0LL);
    }
    else
    {
      *a3 = v7;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
