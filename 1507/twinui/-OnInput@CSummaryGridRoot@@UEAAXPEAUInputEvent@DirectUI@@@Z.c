/*
 * XREFs of ?OnInput@CSummaryGridRoot@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1802EE450
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18001543C (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_ProcessKeyboardEvent@CSummaryGridRoot@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1802EE968 (-_ProcessKeyboardEvent@CSummaryGridRoot@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 */

void __fastcall CSummaryGridRoot::OnInput(CSummaryGridRoot *this, struct DirectUI::InputEvent *a2)
{
  struct DirectUI::Element *Root; // rax
  DirectUI::HWNDElement *v5; // rax

  if ( *((_DWORD *)a2 + 3) <= 1u && !*((_BYTE *)a2 + 8) && *((_DWORD *)a2 + 4) == 1 )
  {
    CSummaryGridRoot::_ProcessKeyboardEvent(this, a2);
    Root = DirectUI::Element::GetRoot(this);
    v5 = (DirectUI::HWNDElement *)element_cast<DirectUI::HWNDElement>((__int64)Root);
    if ( v5 )
      DirectUI::HWNDElement::ShowUIState(v5, 0, 1);
  }
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::Element::OnInput(this, a2);
}
