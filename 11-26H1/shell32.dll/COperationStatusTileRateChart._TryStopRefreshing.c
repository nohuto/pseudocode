/*
 * XREFs of ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ
 * Callers:
 *     ?_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AEAAXXZ
 *     ?_SetProgressToError@COperationStatusTile@@AEAAXXZ
 *     ?_SetProgressToPause@COperationStatusTile@@AEAAXXZ
 *     ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ
 *     ?ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_03262fe02013deb0564f9b3aac4cdff5___::DoInvoke
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ
 */

bool __fastcall COperationStatusTileRateChart::_TryStopRefreshing(COperationStatusTileRateChart *this)
{
  DirectUI::SimpleTimer *v1; // rcx
  bool result; // al

  v1 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 258);
  result = 1;
  if ( *(_QWORD *)v1 )
  {
    return DirectUI::SimpleTimer::Stop(v1);
  }
  return result;
}
