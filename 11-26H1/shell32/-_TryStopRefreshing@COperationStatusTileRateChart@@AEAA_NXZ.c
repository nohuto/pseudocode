/*
 * XREFs of ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x18015EB50
 * Callers:
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1800CDFFC (-EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1800CE09C (-ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_03262fe02013deb0564f9b3aac4cdff5___::DoInvoke @ 0x18015EA40 (DirectUI--SimpleTimer--InvokeHelper__lambda_03262fe02013deb0564f9b3aac4cdff5___--DoInvoke.c)
 *     ?_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AEAAXXZ @ 0x18015EA8C (-_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ @ 0x1801B46F8 (-_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_SetProgressToPause@COperationStatusTile@@AEAAXXZ @ 0x180292564 (-_SetProgressToPause@COperationStatusTile@@AEAAXXZ.c)
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ @ 0x1803F65B0 (-OnInterrupting@COperationStatusTile@@UEAAXXZ.c)
 *     ?_SetProgressToError@COperationStatusTile@@AEAAXXZ @ 0x1803FDECC (-_SetProgressToError@COperationStatusTile@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall COperationStatusTileRateChart::_TryStopRefreshing(COperationStatusTileRateChart *this)
{
  DirectUI::SimpleTimer *v1; // rcx
  bool result; // al

  v1 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 258);
  result = 1;
  if ( *(_QWORD *)v1 )
    return DirectUI::SimpleTimer::Stop(v1);
  return result;
}
