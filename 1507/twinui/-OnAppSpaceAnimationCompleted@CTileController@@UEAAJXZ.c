/*
 * XREFs of ?OnAppSpaceAnimationCompleted@CTileController@@UEAAJXZ @ 0x18058D630
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateTileTimers@CTileController@@AEAAJW4TILE_TIMERS@@_N@Z @ 0x180116FA4 (-_UpdateTileTimers@CTileController@@AEAAJW4TILE_TIMERS@@_N@Z.c)
 */

__int64 __fastcall CTileController::OnAppSpaceAnimationCompleted(CTileController *this)
{
  CTileController::_UpdateTileTimers((__int64)this - 24, 3, 0);
  return 0LL;
}
