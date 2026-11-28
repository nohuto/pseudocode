/*
 * XREFs of ?DisableGestures@CPressAndHoldGestureProvider@@UEAAXI@Z @ 0x18057D0B0
 * Callers:
 *     ?DisableGestures@CTapAndDwellGestureProvider@@UEAAXI@Z @ 0x18057EF20 (-DisableGestures@CTapAndDwellGestureProvider@@UEAAXI@Z.c)
 * Callees:
 *     ?_CancelPressAndHold@CPressAndHoldGestureProvider@@AEAAXXZ @ 0x18057D384 (-_CancelPressAndHold@CPressAndHoldGestureProvider@@AEAAXXZ.c)
 */

void __fastcall CPressAndHoldGestureProvider::DisableGestures(CPressAndHoldGestureProvider *this, __int16 a2)
{
  if ( (a2 & 0x100) != 0 )
  {
    if ( *((_BYTE *)this + 280) )
    {
      CPressAndHoldGestureProvider::_CancelPressAndHold(this);
      *((_BYTE *)this + 280) = 0;
    }
  }
}
