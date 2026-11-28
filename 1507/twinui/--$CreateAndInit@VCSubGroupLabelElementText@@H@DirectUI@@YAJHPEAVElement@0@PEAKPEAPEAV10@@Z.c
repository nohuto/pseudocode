/*
 * XREFs of ??$CreateAndInit@VCSubGroupLabelElementText@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1802ECF34
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCSubGroupLabelElementText@@VTouchButton@DirectUI@@V?$StandardCreator@VCSubGroupLabelElementText@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802ED010 (-CreateInstance@-$ClassInfo@VCSubGroupLabelElementText@@VTouchButton@DirectUI@@V-$StandardCreato.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<CSubGroupLabelElementText,int>(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::TouchButton **a4)
{
  DirectUI::TouchButton *v7; // rax
  DirectUI::TouchButton *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DirectUI::TouchButton *)DirectUI::AccHAllocAndZero((DirectUI *)0x168);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::TouchButton::TouchButton(v7);
    *(_QWORD *)v8 = &CSubGroupLabelElementText::`vftable';
    v9 = DirectUI::TouchButton::Initialize(v8, 9u, a2, a3);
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
