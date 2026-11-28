/*
 * XREFs of ?_ResetGestureDetection@CTapAndDwellGestureProvider@@MEAAXXZ @ 0x18057F630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTapAndDwellGestureProvider::_ResetGestureDetection(CTapAndDwellGestureProvider *this)
{
  *((_WORD *)this + 153) = 0;
  *((_QWORD *)this + 39) = 0LL;
  DirectUI::Element::SetTooltip(*((DirectUI::Element **)this + 21), 1);
  CPressAndHoldGestureProvider::_ResetGestureDetection(this);
}
