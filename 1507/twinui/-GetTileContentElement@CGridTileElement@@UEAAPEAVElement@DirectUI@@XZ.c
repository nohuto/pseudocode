/*
 * XREFs of ?GetTileContentElement@CGridTileElement@@UEAAPEAVElement@DirectUI@@XZ @ 0x180155460
 * Callers:
 *     ?GetTileContentElement@CGridTileElement@@WBA@EAAPEAVElement@DirectUI@@XZ @ 0x180155470 (-GetTileContentElement@CGridTileElement@@WBA@EAAPEAVElement@DirectUI@@XZ.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall CGridTileElement::GetTileContentElement(CGridTileElement *this)
{
  return (struct DirectUI::Element *)*((_QWORD *)this - 9);
}
