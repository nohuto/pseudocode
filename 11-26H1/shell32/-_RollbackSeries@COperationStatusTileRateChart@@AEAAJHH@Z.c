/*
 * XREFs of ?_RollbackSeries@COperationStatusTileRateChart@@AEAAJHH@Z @ 0x1803FD198
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x1800C91E8 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     ?_UpdateDataSeriesCore@COperationStatusTileRateChart@@AEAAJ_KUtagVARIANT@@HH@Z @ 0x18017B6F8 (-_UpdateDataSeriesCore@COperationStatusTileRateChart@@AEAAJ_KUtagVARIANT@@HH@Z.c)
 */

int __fastcall COperationStatusTileRateChart::_RollbackSeries(
        COperationStatusTileRateChart *this,
        signed int a2,
        int a3)
{
  int result; // eax
  COperationStatusTileRateChart *v7; // rcx
  unsigned __int64 v8; // rdx
  struct tagVARIANT v9; // [rsp+30h] [rbp-48h] BYREF

  memset(&v9, 0, sizeof(v9));
  result = COperationStatusTileRateChart::_UpdateDataSeriesCore(this, *((_QWORD *)this + 22), &v9, a2, a3);
  if ( result >= 0 )
  {
    v8 = *((_QWORD *)this + 23);
    memset(&v9, 0, sizeof(v9));
    return COperationStatusTileRateChart::_UpdateDataSeriesCore(v7, v8, &v9, a2, a3);
  }
  return result;
}
