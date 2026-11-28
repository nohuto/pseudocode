/*
 * XREFs of ?_SetLayeredNoRender@CGridTileElement@@EEAAX_N@Z @ 0x180348990
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetLayeredNoRender@CTileElement@@MEAAX_N@Z @ 0x18034CCA0 (-_SetLayeredNoRender@CTileElement@@MEAAX_N@Z.c)
 */

void __fastcall CGridTileElement::_SetLayeredNoRender(CGridTileElement *this, bool a2)
{
  CTileElement::_SetLayeredNoRender(this, a2);
  LayeredSubtreeState::Update((CGridTileElement *)((char *)this + 1000));
}
