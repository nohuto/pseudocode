/*
 * XREFs of ?NotifyExpectingTileFocus@CGridListTileElement@@UEAAXXZ @ 0x1803592F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGridListTileElement::NotifyExpectingTileFocus(CGridListTileElement *this)
{
  struct HGADGET__ *DisplayNode; // rax

  DisplayNode = DirectUI::Element::GetDisplayNode((CGridListTileElement *)((char *)this - 368));
  SetGadgetFlags(DisplayNode, 0LL, 1LL);
}
