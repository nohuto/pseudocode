/*
 * XREFs of ?OnShown@COperationStatusTile@@UEAAJXZ @ 0x180334EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ @ 0x1803404A0 (-_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ.c)
 */

__int64 __fastcall COperationStatusTile::OnShown(COperationStatusTile *this)
{
  COperationStatusTile::_RefreshRateChartIfNeeded((COperationStatusTile *)((char *)this - 24));
  return 0LL;
}
