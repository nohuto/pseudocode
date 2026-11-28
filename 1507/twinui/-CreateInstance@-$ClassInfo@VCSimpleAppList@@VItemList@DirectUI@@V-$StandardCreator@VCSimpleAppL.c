/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCSimpleAppList@@VItemList@DirectUI@@V?$StandardCreator@VCSimpleAppList@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18033B730
 * Callers:
 *     <none>
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CSimpleAppList@@QEAA@XZ @ 0x18033B53C (--0CSimpleAppList@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CSimpleAppList,DirectUI::ItemList,DirectUI::StandardCreator<CSimpleAppList>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Selector **a4)
{
  CSimpleAppList *v7; // rax
  DirectUI::Selector *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (CSimpleAppList *)DirectUI::AccHAllocAndZero((DirectUI *)0xF0);
  v8 = v7;
  if ( v7 )
  {
    CSimpleAppList::CSimpleAppList(v7);
    v9 = DirectUI::Selector::Initialize(v8, a2, a3);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
