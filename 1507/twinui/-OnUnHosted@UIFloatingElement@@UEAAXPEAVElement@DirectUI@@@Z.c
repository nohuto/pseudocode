/*
 * XREFs of ?OnUnHosted@UIFloatingElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18043B440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UIFloatingElement::OnUnHosted(UIFloatingElement *this, struct DirectUI::Element *a2)
{
  struct HGADGET__ *DisplayNode; // rax

  DirectUI::Element::OnUnHosted(this, a2);
  DisplayNode = DirectUI::Element::GetDisplayNode(this);
  ReleaseLayeredRef(DisplayNode);
}
