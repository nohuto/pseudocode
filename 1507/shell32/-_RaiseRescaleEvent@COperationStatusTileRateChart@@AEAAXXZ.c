/*
 * XREFs of ?_RaiseRescaleEvent@COperationStatusTileRateChart@@AEAAXXZ @ 0x180340130
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x180344ADC (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     Template_q @ 0x180233ED8 (Template_q.c)
 */

void __fastcall COperationStatusTileRateChart::_RaiseRescaleEvent(COperationStatusTileRateChart *this)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_q((__int64)this, &OperationManager_EnthusiastMode_TileRateChartRescale_Info, *(_DWORD *)this);
}
