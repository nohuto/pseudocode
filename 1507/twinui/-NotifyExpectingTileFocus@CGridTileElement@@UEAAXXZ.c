/*
 * XREFs of ?NotifyExpectingTileFocus@CGridTileElement@@UEAAXXZ @ 0x180346D30
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@LayeredSubtreeState@@QEAAJXZ @ 0x1805802C0 (-Update@LayeredSubtreeState@@QEAAJXZ.c)
 */

void __fastcall CGridTileElement::NotifyExpectingTileFocus(CGridTileElement *this)
{
  struct HGADGET__ *DisplayNode; // rax

  DisplayNode = DirectUI::Element::GetDisplayNode((CGridTileElement *)((char *)this - 512));
  SetGadgetFlags(DisplayNode, 0LL, 1LL);
  LayeredSubtreeState::Update((CGridTileElement *)((char *)this + 488));
  *((_BYTE *)this - 18) = 1;
}
