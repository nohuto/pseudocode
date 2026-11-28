/*
 * XREFs of ?_RaiseProgressStartEventIfNeeded@COperationStatusTileRateChart@@AEAAXXZ @ 0x1803400E8
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x180344ADC (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     Template_q @ 0x180233ED8 (Template_q.c)
 */

void __fastcall COperationStatusTileRateChart::_RaiseProgressStartEventIfNeeded(COperationStatusTileRateChart *this)
{
  if ( !*((_BYTE *)this + 2082) && *((_QWORD *)this + 11) && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    *((_BYTE *)this + 2082) = 1;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_q((__int64)this, &OperationManager_EnthusiastMode_TileRateChartProgressStart_Info, *(_DWORD *)this);
  }
}
