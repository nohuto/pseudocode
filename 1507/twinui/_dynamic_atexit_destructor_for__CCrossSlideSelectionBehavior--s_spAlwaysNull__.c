/*
 * XREFs of _dynamic_atexit_destructor_for__CCrossSlideSelectionBehavior::s_spAlwaysNull__ @ 0x180167850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__CCrossSlideSelectionBehavior::s_spAlwaysNull__()
{
  CCrossSlideSelectionBehavior::s_spAlwaysNull = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)&CCrossSlideSelectionBehavior::s_spAlwaysNull);
}
