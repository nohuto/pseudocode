/*
 * XREFs of ?OnHosted@CCrossSlideSelectionBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x180349410
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSelectionElements@CCrossSlideSelectionBehavior@@AEAAXXZ @ 0x180349A34 (-_EnsureSelectionElements@CCrossSlideSelectionBehavior@@AEAAXXZ.c)
 */

__int64 __fastcall CCrossSlideSelectionBehavior::OnHosted(
        CCrossSlideSelectionBehavior *this,
        struct DirectUI::Element *a2)
{
  CCrossSlideSelectionBehavior::_EnsureSelectionElements(this);
  return 0LL;
}
