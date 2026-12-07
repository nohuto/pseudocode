/*
 * XREFs of ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ
 * Callers:
 *     ??1SimpleTimer@DirectUI@@QEAA@XZ
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ
 *     ?_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z
 * Callees:
 *     <none>
 */

bool __fastcall DirectUI::SimpleTimer::Stop(DirectUI::SimpleTimer *this)
{
  bool result; // al
  int v3; // eax

  result = 1;
  if ( *(_QWORD *)this )
  {
    v3 = DeleteHandle();
    *(_QWORD *)this = 0LL;
    return v3 != 0;
  }
  return result;
}
