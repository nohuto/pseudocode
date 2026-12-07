/*
 * XREFs of ?_InterpolateRateSeries@COperationStatusTileRateChart@@AEAAJ_KHHNN@Z
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z
 * Callees:
 *     ?_UpdateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAJ_KNHH@Z
 */

__int64 __fastcall COperationStatusTileRateChart::_InterpolateRateSeries(
        COperationStatusTileRateChart *this,
        __int64 a2,
        int a3,
        int a4,
        double a5,
        double a6)
{
  int v7; // ebx
  __int64 result; // rax
  int v11; // edi
  double i; // xmm6_8

  v7 = a3;
  result = 0LL;
  v11 = 1;
  for ( i = (a6 - a5) / (double)(a4 - a3 + 1); v7 <= a4; ++v11 )
  {
    if ( (int)result < 0 )
    {
      break;
    }
    result = COperationStatusTileRateChart::_UpdateRateSeriesFilteredValue(this, a2, (double)v11 * i + a5, v7, v7);
    ++v7;
  }
  return result;
}
