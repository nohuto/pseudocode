/*
 * XREFs of ?_BeginCrossSlideMotion@CCrossSlideSelectionBehavior@@AEAAXNN@Z @ 0x180349764
 * Callers:
 *     ?GestureDetected@CCrossSlideSelectionBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@Z @ 0x180349070 (-GestureDetected@CCrossSlideSelectionBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geomet.c)
 * Callees:
 *     ?_BeginMotion@CCrossSlideSelectionBehavior@@AEAAXXZ @ 0x180349790 (-_BeginMotion@CCrossSlideSelectionBehavior@@AEAAXXZ.c)
 */

void __fastcall CCrossSlideSelectionBehavior::_BeginCrossSlideMotion(
        CCrossSlideSelectionBehavior *this,
        double a2,
        double a3)
{
  if ( !*((_BYTE *)this + 41) )
  {
    *((_BYTE *)this + 41) = 1;
    *((_DWORD *)this + 13) = (int)a2;
    *((_DWORD *)this + 14) = (int)a3;
    CCrossSlideSelectionBehavior::_BeginMotion(this);
  }
}
