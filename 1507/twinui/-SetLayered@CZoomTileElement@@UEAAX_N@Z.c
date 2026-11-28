/*
 * XREFs of ?SetLayered@CZoomTileElement@@UEAAX_N@Z @ 0x180362CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CZoomTileElement::SetLayered(CZoomTileElement *this, bool a2)
{
  LayeredSubtreeState::SetLayered((CZoomTileElement *)((char *)this + 160), a2);
}
