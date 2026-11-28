/*
 * XREFs of ?OnDetach@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x18025A580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppListTileRearrangeBehavior::OnDetach(DirectUI::Element **this, struct DirectUI::Element *a2)
{
  struct HGADGET__ *DisplayNode; // rax
  __int64 result; // rax

  DisplayNode = DirectUI::Element::GetDisplayNode(this[5]);
  SetGadgetStyle(DisplayNode, 0LL, 0x2000LL);
  result = 0LL;
  this[5] = 0LL;
  return result;
}
