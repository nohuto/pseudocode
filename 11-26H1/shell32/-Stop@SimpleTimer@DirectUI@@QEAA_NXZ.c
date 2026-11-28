/*
 * XREFs of ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18015EC8C
 * Callers:
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x1800B9604 (-_AnimateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x1800C91E8 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x18015EB50 (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18015EBE4 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ??1SimpleTimer@DirectUI@@QEAA@XZ @ 0x1803F249C (--1SimpleTimer@DirectUI@@QEAA@XZ.c)
 *     ?_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ @ 0x1803F9438 (-_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ.c)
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
