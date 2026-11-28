/*
 * XREFs of ?SetForceTimerContinuous@CTimedTileEventDispatcher@@UEAAJH@Z @ 0x18059A940
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateTimers@CTimedTileEventDispatcher@@UEAAJW4TILE_TIMERS@@H@Z @ 0x180114D20 (-UpdateTimers@CTimedTileEventDispatcher@@UEAAJW4TILE_TIMERS@@H@Z.c)
 */

__int64 __fastcall CTimedTileEventDispatcher::SetForceTimerContinuous(CTimedTileEventDispatcher *this, int a2)
{
  __int64 result; // rax
  char v3; // dl

  result = 1LL;
  v3 = a2 != 0;
  if ( *((_BYTE *)this + 188) != v3 )
  {
    *((_BYTE *)this + 188) = v3;
    return CTimedTileEventDispatcher::UpdateTimers((__int64)this, 1, 0);
  }
  return result;
}
