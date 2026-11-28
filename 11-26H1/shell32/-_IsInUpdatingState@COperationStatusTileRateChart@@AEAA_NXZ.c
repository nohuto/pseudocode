/*
 * XREFs of ?_IsInUpdatingState@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1800C9B64
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1800C8610 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x1800C91E8 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall COperationStatusTileRateChart::_IsInUpdatingState(COperationStatusTileRateChart *this)
{
  bool result; // al

  result = 0;
  if ( *((_BYTE *)this + 121) )
  {
    if ( !*((_BYTE *)this + 122) )
      return *((_BYTE *)this + 2029) == 0;
  }
  return result;
}
