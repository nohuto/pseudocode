/*
 * XREFs of ?OnHosted@CZoomTileElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x180362980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CZoomTileElement::OnHosted(CZoomTileElement *this, struct DirectUI::Element *a2)
{
  DirectUI::Element::OnHosted(this, a2);
  LayerSubtreeCore(this, 0LL);
}
