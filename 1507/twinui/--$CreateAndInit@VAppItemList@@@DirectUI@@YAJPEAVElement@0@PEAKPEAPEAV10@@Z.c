/*
 * XREFs of ??$CreateAndInit@VAppItemList@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180278060
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VAppItemList@@VSelector@DirectUI@@V?$StandardCreator@VAppItemList@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802781D0 (-CreateInstance@-$ClassInfo@VAppItemList@@VSelector@DirectUI@@V-$StandardCreator@VAppItemList@@@.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<AppItemList>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Selector **a3)
{
  DirectUI::Selector *v6; // rax
  DirectUI::Selector *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (DirectUI::Selector *)DirectUI::AccHAllocAndZero((DirectUI *)0xC0);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::Selector::Selector(v6);
    *(_QWORD *)v7 = &AppItemList::`vftable';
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
