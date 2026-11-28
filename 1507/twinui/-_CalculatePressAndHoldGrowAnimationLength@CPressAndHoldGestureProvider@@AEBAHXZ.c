/*
 * XREFs of ?_CalculatePressAndHoldGrowAnimationLength@CPressAndHoldGestureProvider@@AEBAHXZ @ 0x18057D30C
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_98f49be2468af868adca6447bb15d45b_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x18057D0E0 (-DoInvoke@-$InvokeHelper@V_lambda_98f49be2468af868adca6447bb15d45b_@@@SimpleTimer@DirectUI@@UEAA.c)
 *     ?_InteractionContextCallback@CPressAndHoldGestureProvider@@MEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18057D580 (-_InteractionContextCallback@CPressAndHoldGestureProvider@@MEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@.c)
 *     ?_OnPointerUp@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057DAD0 (-_OnPointerUp@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_CalculatePressAndHoldGrowDelay@CPressAndHoldGestureProvider@@AEBAHXZ @ 0x18057D330 (-_CalculatePressAndHoldGrowDelay@CPressAndHoldGestureProvider@@AEBAHXZ.c)
 *     ?_GetPressAndHoldDetectionThreshold@CPressAndHoldGestureProvider@@AEBAHXZ @ 0x18057D4F8 (-_GetPressAndHoldDetectionThreshold@CPressAndHoldGestureProvider@@AEBAHXZ.c)
 */

__int64 __fastcall CPressAndHoldGestureProvider::_CalculatePressAndHoldGrowAnimationLength(
        CPressAndHoldGestureProvider *this)
{
  int PressAndHoldDetectionThreshold; // ebx
  CPressAndHoldGestureProvider *v2; // rcx

  PressAndHoldDetectionThreshold = CPressAndHoldGestureProvider::_GetPressAndHoldDetectionThreshold(this);
  return PressAndHoldDetectionThreshold
       - (unsigned int)CPressAndHoldGestureProvider::_CalculatePressAndHoldGrowDelay(v2)
       - 120;
}
