/*
 * XREFs of _dynamic_atexit_destructor_for__CGridListTileElement::s_spHoverFocusVisual__ @ 0x180167890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__CGridListTileElement::s_spHoverFocusVisual__()
{
  CGridListTileElement::s_spHoverFocusVisual = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)&CGridListTileElement::s_spHoverFocusVisual);
}
