/*
 * XREFs of ?OnDestroy@CCommandBar@@UEAAXXZ @ 0x18010C720
 * Callers:
 *     <none>
 * Callees:
 *     ?_ClearButtonAnimationData@CCommandBar@@AEAAXXZ @ 0x18010CB44 (-_ClearButtonAnimationData@CCommandBar@@AEAAXXZ.c)
 *     ?_RequestStopButtonAnimations@CCommandBar@@AEAAXXZ @ 0x18010CBB8 (-_RequestStopButtonAnimations@CCommandBar@@AEAAXXZ.c)
 */

void __fastcall CCommandBar::OnDestroy(CCommandBar *this)
{
  *((_BYTE *)this + 313) = 1;
  CCommandBar::_RequestStopButtonAnimations(this);
  CCommandBar::_ClearButtonAnimationData(this);
  DirectUI::Element::OnDestroy(this);
}
