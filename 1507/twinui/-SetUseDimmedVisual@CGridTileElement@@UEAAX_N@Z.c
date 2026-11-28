/*
 * XREFs of ?SetUseDimmedVisual@CGridTileElement@@UEAAX_N@Z @ 0x180347B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGridTileElement::SetUseDimmedVisual(CGridTileElement *this, char a2)
{
  *((_BYTE *)this + 225) = a2;
  CGridTileElement::_UpdateVisualsForDim((CGridTileElement *)((char *)this - 576));
}
