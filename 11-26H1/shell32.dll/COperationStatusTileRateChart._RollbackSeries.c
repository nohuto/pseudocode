/*
 * XREFs of ?_RollbackSeries@COperationStatusTileRateChart@@AEAAJHH@Z
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z
 * Callees:
 *     ?_UpdateDataSeriesCore@COperationStatusTileRateChart@@AEAAJ_KUtagVARIANT@@HH@Z
 */

__int64 __fastcall COperationStatusTileRateChart::_RollbackSeries(COperationStatusTileRateChart *this, int a2, int a3)
{
  __int64 result; // rax
  COperationStatusTileRateChart *v7; // rcx
  __int64 v8; // rdx
  struct tagVARIANT v9; // [rsp+30h] [rbp-48h] BYREF

  memset(&v9, 0, sizeof(v9));
  result = COperationStatusTileRateChart::_UpdateDataSeriesCore(this, *((_QWORD *)this + 22), &v9, a2, a3);
  if ( (int)result >= 0 )
  {
    v8 = *((_QWORD *)this + 23);
    memset(&v9, 0, sizeof(v9));
    return COperationStatusTileRateChart::_UpdateDataSeriesCore(v7, v8, &v9, a2, a3);
  }
  return result;
}
