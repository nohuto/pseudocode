/*
 * XREFs of ?OnUnHosted@CZoomTileElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1803629B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CZoomTileElement::OnUnHosted(CZoomTileElement *this, struct DirectUI::Element *a2)
{
  DirectUI::Element::OnUnHosted(this, a2);
  LayeredSubtreeState::SetHosted((CZoomTileElement *)((char *)this + 352), 0);
}
