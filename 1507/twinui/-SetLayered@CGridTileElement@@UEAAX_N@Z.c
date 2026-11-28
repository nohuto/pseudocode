/*
 * XREFs of ?SetLayered@CGridTileElement@@UEAAX_N@Z @ 0x180347A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGridTileElement::SetLayered(CGridTileElement *this, bool a2)
{
  LayeredSubtreeState::SetLayered((CGridTileElement *)((char *)this + 488), a2);
}
