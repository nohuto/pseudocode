/*
 * XREFs of ?_IsInUpdatingState@COperationStatusTileRateChart@@AEAA_NXZ @ 0x18033D808
 * Callers:
 *     ?_UpdateRefreshState@COperationStatusTileRateChart@@AEAAX_K00000IIPEA_NPEAN@Z @ 0x180343778 (-_UpdateRefreshState@COperationStatusTileRateChart@@AEAAX_K00000IIPEA_NPEAN@Z.c)
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x180344ADC (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall COperationStatusTileRateChart::_IsInUpdatingState(COperationStatusTileRateChart *this)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( *((_BYTE *)this + 121) )
  {
    if ( !*((_BYTE *)this + 122) )
      return *((_BYTE *)this + 2021) == 0;
  }
  return result;
}
