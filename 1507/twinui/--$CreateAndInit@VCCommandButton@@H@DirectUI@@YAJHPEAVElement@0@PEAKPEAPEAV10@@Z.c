/*
 * XREFs of ??$CreateAndInit@VCCommandButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18010C2AC
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCCommandButton@@VTouchButton@DirectUI@@V?$StandardCreator@VCCommandButton@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18010FAC0 (-CreateInstance@-$ClassInfo@VCCommandButton@@VTouchButton@DirectUI@@V-$StandardCreator@VCCommand.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CCommandButton@@QEAA@XZ @ 0x18010F1BC (--0CCommandButton@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<CCommandButton,int>(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::TouchButton **a4)
{
  CCommandButton *v7; // rax
  DirectUI::TouchButton *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (CCommandButton *)DirectUI::AccHAllocAndZero((DirectUI *)0x190);
  v8 = v7;
  if ( v7 )
  {
    CCommandButton::CCommandButton(v7);
    v9 = DirectUI::TouchButton::Initialize(v8, 0xBu, a2, a3);
    if ( v9 < 0 )
    {
      DirectUI::Element::Destroy(v8, 0);
    }
    else
    {
      DirectUI::Element::MarkSelfLayout(v8);
      DirectUI::Element::SetTooltip(v8, 1);
      *a4 = v8;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
