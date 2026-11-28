/*
 * XREFs of ?s_SafeStopAnimations@CAppSpaceAnimator@@CAXPEAVElement@DirectUI@@@Z @ 0x180354EF4
 * Callers:
 *     ?OnUnHosted@CGridTileElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x180347340 (-OnUnHosted@CGridTileElement@@UEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CAppSpaceAnimator::s_SafeStopAnimations(struct DirectUI::Element *a1)
{
  if ( a1 )
  {
    DUIStopPVLAnimation(a1, 1LL);
    DUIStopPVLAnimation(a1, 2LL);
  }
}
