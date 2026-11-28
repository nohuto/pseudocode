/*
 * XREFs of ?GetTileContentElement@CGridListTileElement@@UEAAPEAVElement@DirectUI@@XZ @ 0x180358DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall CGridListTileElement::GetTileContentElement(CGridListTileElement *this)
{
  unsigned __int16 v2; // ax

  v2 = StrToID(L"TileContentElement");
  return DirectUI::Element::FindDescendent((CGridListTileElement *)((char *)this - 368), v2);
}
