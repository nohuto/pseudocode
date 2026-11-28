/*
 * XREFs of ?OnHosted@CGridTileElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1803470E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGridTileElement::OnHosted(CGridTileElement *this, struct DirectUI::Element *a2)
{
  DirectUI::TouchButton::OnHosted(this, a2);
  LayeredSubtreeState::SetHosted((CGridTileElement *)((char *)this + 1000), 1);
}
