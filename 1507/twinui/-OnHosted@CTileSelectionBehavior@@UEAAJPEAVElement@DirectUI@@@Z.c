/*
 * XREFs of ?OnHosted@CTileSelectionBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1803550D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSelectionElements@CTileSelectionBehavior@@AEAAXXZ @ 0x180355348 (-_EnsureSelectionElements@CTileSelectionBehavior@@AEAAXXZ.c)
 */

__int64 __fastcall CTileSelectionBehavior::OnHosted(CTileSelectionBehavior *this, struct DirectUI::Element *a2)
{
  CTileSelectionBehavior::_EnsureSelectionElements(this);
  return 0LL;
}
