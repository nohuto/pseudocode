/*
 * XREFs of ?SetUIAStateChangeEventsEnabled@CTileView@@UEAAX_N@Z @ 0x1802D2070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileView::SetUIAStateChangeEventsEnabled(CTileView *this, bool a2)
{
  *((_BYTE *)this + 1336) = a2;
  DirectUI::Element::SetAccessible(*((DirectUI::Element **)this + 42), a2);
}
