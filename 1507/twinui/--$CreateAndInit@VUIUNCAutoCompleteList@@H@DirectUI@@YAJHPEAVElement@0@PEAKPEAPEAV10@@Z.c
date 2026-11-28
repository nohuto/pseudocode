/*
 * XREFs of ??$CreateAndInit@VUIUNCAutoCompleteList@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18043D494
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VUIUNCAutoCompleteList@@VElement@DirectUI@@V?$StandardCreator@VUIUNCAutoCompleteList@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18043D780 (-CreateInstance@-$ClassInfo@VUIUNCAutoCompleteList@@VElement@DirectUI@@V-$StandardCreator@VUIUNC.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0UIUNCAutoCompleteList@@QEAA@XZ @ 0x18043D54C (--0UIUNCAutoCompleteList@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DirectUI::CreateAndInit<UIUNCAutoCompleteList,int>(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  UIUNCAutoCompleteList *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (UIUNCAutoCompleteList *)DirectUI::AccHAllocAndZero((DirectUI *)0xF8);
  v8 = v7;
  if ( v7 )
  {
    UIUNCAutoCompleteList::UIUNCAutoCompleteList(v7);
    v9 = DirectUI::Element::Initialize(v8, 0, a2, a3);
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
