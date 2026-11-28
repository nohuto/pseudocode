/*
 * XREFs of ?OnHosted@CSubGroupLabelElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1802ECB60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSubGroupLabelElement::OnHosted(CSubGroupLabelElement *this, struct DirectUI::Element *a2)
{
  struct HGADGET__ *DisplayNode; // rax

  DirectUI::TouchButton::OnHosted(this, a2);
  DisplayNode = DirectUI::Element::GetDisplayNode(this);
  AddLayeredRef(DisplayNode);
}
