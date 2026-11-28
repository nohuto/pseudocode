/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCSubGroupLabelElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCSubGroupLabelElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802EC7D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$HNewAndZero@VCSubGroupLabelElement@@@DirectUI@@YAPEAVCSubGroupLabelElement@@XZ @ 0x1802EC354 (--$HNewAndZero@VCSubGroupLabelElement@@@DirectUI@@YAPEAVCSubGroupLabelElement@@XZ.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CSubGroupLabelElement,DirectUI::TouchButton,DirectUI::StandardCreator<CSubGroupLabelElement>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  DirectUI::TouchButton *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = DirectUI::HNewAndZero<CSubGroupLabelElement>();
  v8 = v7;
  if ( v7 )
  {
    v9 = DirectUI::TouchButton::Initialize(v7, 0, a2, a3);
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
