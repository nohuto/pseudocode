/*
 * XREFs of ?AddDelete@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1802FD7D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CElementAnimationGroup::AddDelete(CElementAnimationGroup *this, struct DirectUI::Element *a2)
{
  return DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
           (__int64)this + 48,
           *((_DWORD *)this + 12) & 0xFFFFFFF,
           (__int64)a2);
}
