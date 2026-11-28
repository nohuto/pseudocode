/*
 * XREFs of ?_SetLayeredNoRender@CTileElement@@MEAAX_N@Z @ 0x18034CCA0
 * Callers:
 *     ?_SetLayeredNoRender@CGridTileElement@@EEAAX_N@Z @ 0x180348990 (-_SetLayeredNoRender@CGridTileElement@@EEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTileElement::_SetLayeredNoRender(CTileElement *this, char a2)
{
  BOOL v2; // ebx
  struct HGADGET__ *DisplayNode; // rax

  v2 = a2 != 0;
  DisplayNode = DirectUI::Element::GetDisplayNode(this);
  SetGadgetFlags(DisplayNode, v2, 1LL);
}
