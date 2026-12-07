/*
 * XREFs of ?OnDetach@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppListTileRearrangeBehavior::OnDetach(
        CAppListTileRearrangeBehavior *this,
        struct DirectUI::Element *a2)
{
  __int64 DisplayNode; // rax
  __int64 result; // rax

  DisplayNode = DirectUI::Element::GetDisplayNode(*((_QWORD *)this + 5));
  SetGadgetStyle(DisplayNode, 0LL, 0x2000LL);
  result = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  return result;
}
