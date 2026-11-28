/*
 * XREFs of ?DisableGestures@CTapAndDwellGestureProvider@@UEAAXI@Z @ 0x18057EF20
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelDwell@CTapAndDwellGestureProvider@@AEAAXXZ @ 0x18057F004 (-_CancelDwell@CTapAndDwellGestureProvider@@AEAAXXZ.c)
 */

void __fastcall CTapAndDwellGestureProvider::DisableGestures(CTapAndDwellGestureProvider *this, __int16 a2)
{
  if ( (a2 & 0x200) != 0 && *((_BYTE *)this + 305) )
  {
    CTapAndDwellGestureProvider::_CancelDwell(this);
    *((_BYTE *)this + 305) = 0;
  }
  if ( (a2 & 0x400) != 0 )
    *((_BYTE *)this + 304) = 0;
  CPressAndHoldGestureProvider::DisableGestures(this, a2);
}
