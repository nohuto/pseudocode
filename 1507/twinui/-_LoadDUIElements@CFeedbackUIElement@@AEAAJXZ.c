/*
 * XREFs of ?_LoadDUIElements@CFeedbackUIElement@@AEAAJXZ @ 0x18026C0AC
 * Callers:
 *     ?CreateView@CFeedbackUIElement@@UEAAJXZ @ 0x18026BB40 (-CreateView@CFeedbackUIElement@@UEAAJXZ.c)
 * Callees:
 *     ??$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z @ 0x180136BE8 (--$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_LoadButtonGlyph@CFeedbackUIElement@@AEAAJPEAVTouchButton@DirectUI@@W4ButtonState@1@@Z @ 0x18026BFC4 (-_LoadButtonGlyph@CFeedbackUIElement@@AEAAJPEAVTouchButton@DirectUI@@W4ButtonState@1@@Z.c)
 */

int __fastcall CFeedbackUIElement::_LoadDUIElements(DirectUI::Element **this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v4; // ax
  struct DirectUI::Element *v5; // rax
  unsigned __int16 v6; // ax
  struct DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rcx
  int result; // eax

  v2 = StrToID(L"IdFeedbackUIContainer");
  Descendent = DirectUI::Element::FindDescendent(this[6], v2);
  this[8] = Descendent;
  if ( Descendent )
  {
    v4 = StrToID(L"IdSnap");
    v5 = DirectUI::Element::FindDescendent(this[8], v4);
    this[9] = (DirectUI::Element *)element_cast<DirectUI::TouchButton>((__int64)v5);
    v6 = StrToID(L"IdStop");
    v7 = DirectUI::Element::FindDescendent(this[8], v6);
    this[10] = (DirectUI::Element *)element_cast<DirectUI::TouchButton>((__int64)v7);
  }
  if ( !this[8] )
    return -2147221414;
  v8 = this[9];
  if ( !v8 || !this[10] )
    return -2147221414;
  DirectUI::Element::AddListener(v8, (struct DirectUI::IElementListener *)(this + 2));
  DirectUI::Element::AddListener(this[10], (struct DirectUI::IElementListener *)(this + 2));
  result = CFeedbackUIElement::_LoadButtonGlyph((__int64)this, this[9]);
  if ( result >= 0 )
    return CFeedbackUIElement::_LoadButtonGlyph((__int64)this, this[10]);
  return result;
}
