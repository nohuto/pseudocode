/*
 * XREFs of ?AlertTimeRemainingCalculation@COperationStatusTile@@UEAAJXZ @ 0x1803304C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AlertTimer@COperationStatusTileProgressTimer@@AEAAXW4AlertTimerOptions@1@@Z @ 0x180337B20 (-_AlertTimer@COperationStatusTileProgressTimer@@AEAAXW4AlertTimerOptions@1@@Z.c)
 */

__int64 __fastcall COperationStatusTile::AlertTimeRemainingCalculation(COperationStatusTile *this)
{
  COperationStatusTileProgressTimer::_AlertTimer(*((_QWORD *)this + 19), 0LL);
  return 0LL;
}
