/*
 * XREFs of ?_CalculatePressAndHoldGrowDelay@CPressAndHoldGestureProvider@@AEBAHXZ @ 0x18057D330
 * Callers:
 *     ?_CalculatePressAndHoldGrowAnimationLength@CPressAndHoldGestureProvider@@AEBAHXZ @ 0x18057D30C (-_CalculatePressAndHoldGrowAnimationLength@CPressAndHoldGestureProvider@@AEBAHXZ.c)
 *     ?_OnEvent@CPressAndHoldGestureProvider@@MEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18057D7D0 (-_OnEvent@CPressAndHoldGestureProvider@@MEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?_GetPressAndHoldDetectionThreshold@CPressAndHoldGestureProvider@@AEBAHXZ @ 0x18057D4F8 (-_GetPressAndHoldDetectionThreshold@CPressAndHoldGestureProvider@@AEBAHXZ.c)
 */

__int64 __fastcall CPressAndHoldGestureProvider::_CalculatePressAndHoldGrowDelay(CPressAndHoldGestureProvider *this)
{
  unsigned int v1; // ebx
  unsigned int PressAndHoldDetectionThreshold; // eax

  v1 = 200;
  PressAndHoldDetectionThreshold = CPressAndHoldGestureProvider::_GetPressAndHoldDetectionThreshold(this);
  if ( PressAndHoldDetectionThreshold < 0x1F4 )
    return PressAndHoldDetectionThreshold - 300;
  return v1;
}
