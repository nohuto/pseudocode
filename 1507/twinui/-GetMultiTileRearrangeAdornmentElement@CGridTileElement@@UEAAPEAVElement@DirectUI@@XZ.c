/*
 * XREFs of ?GetMultiTileRearrangeAdornmentElement@CGridTileElement@@UEAAPEAVElement@DirectUI@@XZ @ 0x180346390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall CGridTileElement::GetMultiTileRearrangeAdornmentElement(CGridTileElement *this)
{
  unsigned __int16 v2; // ax

  v2 = StrToID(L"MultiTileRearrangeAdornment");
  return DirectUI::Element::FindDescendent((CGridTileElement *)((char *)this - 512), v2);
}
