/*
 * XREFs of ?OnHosted@CGridTower@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18011EB60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGridTower::OnHosted(CGridTower *this, struct DirectUI::Element *a2)
{
  struct HGADGET__ *DisplayNode; // rax

  DirectUI::Element::OnHosted(this, a2);
  DisplayNode = DirectUI::Element::GetDisplayNode(this);
  AddLayeredRef(DisplayNode);
}
