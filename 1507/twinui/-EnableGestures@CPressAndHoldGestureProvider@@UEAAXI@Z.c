/*
 * XREFs of ?EnableGestures@CPressAndHoldGestureProvider@@UEAAXI@Z @ 0x18057D110
 * Callers:
 *     ?EnableGestures@CTapAndDwellGestureProvider@@UEAAXI@Z @ 0x18057EFB0 (-EnableGestures@CTapAndDwellGestureProvider@@UEAAXI@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CPressAndHoldGestureProvider::EnableGestures(CPressAndHoldGestureProvider *this, __int16 a2)
{
  if ( (a2 & 0x100) != 0 )
  {
    if ( *((_BYTE *)this + 280) )
      (*(void (__fastcall **)(CPressAndHoldGestureProvider *))(*(_QWORD *)this + 152LL))(this);
    *((_BYTE *)this + 280) = 1;
  }
}
