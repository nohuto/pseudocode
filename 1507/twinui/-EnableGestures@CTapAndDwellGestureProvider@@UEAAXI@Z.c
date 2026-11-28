/*
 * XREFs of ?EnableGestures@CTapAndDwellGestureProvider@@UEAAXI@Z @ 0x18057EFB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTapAndDwellGestureProvider::EnableGestures(CPressAndHoldGestureProvider *this, __int16 a2)
{
  if ( (a2 & 0x200) != 0 )
    *((_BYTE *)this + 305) = 1;
  if ( (a2 & 0x400) != 0 )
    *((_BYTE *)this + 304) = 1;
  CPressAndHoldGestureProvider::EnableGestures(this, a2);
}
