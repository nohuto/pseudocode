/*
 * XREFs of ?_LoadButtonGlyph@CFeedbackUIElement@@AEAAJPEAVTouchButton@DirectUI@@W4ButtonState@1@@Z @ 0x18026BFC4
 * Callers:
 *     ?OnListenedPropertyChanged@CFeedbackUIElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18026BDB0 (-OnListenedPropertyChanged@CFeedbackUIElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPE.c)
 *     ?_LoadDUIElements@CFeedbackUIElement@@AEAAJXZ @ 0x18026C0AC (-_LoadDUIElements@CFeedbackUIElement@@AEAAJXZ.c)
 * Callees:
 *     ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z @ 0x18010F4D8 (--$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z.c)
 */

int __fastcall CFeedbackUIElement::_LoadButtonGlyph(__int64 a1, DirectUI::Element *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rbp
  int result; // eax
  BOOL v8; // esi
  int v9; // ebx
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // rbx

  v4 = StrToID(L"Glyph");
  Descendent = DirectUI::Element::FindDescendent(a2, v4);
  v6 = (DirectUI::Element *)element_cast<DirectUI::RichText>((__int64)Descendent);
  if ( !v6 )
    return -2147221414;
  v8 = a2 != *(DirectUI::Element **)(a1 + 72);
  v9 = 1;
  if ( DirectUI::TouchButton::GetPressed(a2) )
  {
    v9 = 2;
LABEL_6:
    v10 = (const unsigned __int16 *)*(&off_180688DE0 + v8);
    goto LABEL_8;
  }
  if ( DirectUI::Element::GetMouseWithin(a2) )
    goto LABEL_6;
  v9 = 0;
  v10 = (const unsigned __int16 *)((char *)*(&off_180688DE0 + v8) + 2);
LABEL_8:
  v11 = off_180688DF0[v9];
  result = DirectUI::Element::SetContentString(v6, v10);
  if ( result >= 0 )
    return DirectUI::RichText::SetFontColorRuns(v6, v11);
  return result;
}
