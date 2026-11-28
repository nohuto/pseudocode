/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_98f49be2468af868adca6447bb15d45b_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x18057D0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CalculatePressAndHoldGrowAnimationLength@CPressAndHoldGestureProvider@@AEBAHXZ @ 0x18057D30C (-_CalculatePressAndHoldGrowAnimationLength@CPressAndHoldGestureProvider@@AEBAHXZ.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::InvokeHelper<_lambda_98f49be2468af868adca6447bb15d45b_>::DoInvoke(
        CPressAndHoldGestureProvider **a1)
{
  int v2; // eax

  v2 = CPressAndHoldGestureProvider::_CalculatePressAndHoldGrowAnimationLength((CPressAndHoldGestureProvider *)a1);
  return CPressAndHoldGestureProvider::_TriggerTileContentScaleAnimation(a1[1], 1, v2);
}
