/*
 * XREFs of ?_UpdateRateSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@@Z @ 0x1803436C8
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x180344ADC (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     ?_InterpolateRateSeries@COperationStatusTileRateChart@@AEAAJ_KHHNN@Z @ 0x18033D75C (-_InterpolateRateSeries@COperationStatusTileRateChart@@AEAAJ_KHHNN@Z.c)
 *     ?_UpdateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAJ_KNHH@Z @ 0x180343634 (-_UpdateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAJ_KNHH@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_UpdateRateSeriesIfNeeded(__int64 a1, int a2)
{
  unsigned int v2; // r8d
  signed int v3; // eax
  int v4; // edx
  double v5; // xmm0_8

  v2 = 0;
  if ( a2 == 1 && *(_QWORD *)(a1 + 96) )
  {
    v3 = *(_QWORD *)(a1 + 96) == 1LL && (*(_QWORD *)(a1 + 208) <= 2uLL || *(_QWORD *)(a1 + 88) <= 2uLL)
       ? 0
       : *(_DWORD *)(a1 + 72) + 1;
    v4 = *(_DWORD *)(a1 + 76);
    if ( v3 <= v4 )
    {
      if ( v3 <= 0 )
        return (unsigned int)COperationStatusTileRateChart::_UpdateRateSeriesFilteredValue(
                               (CFilterSmoother **)a1,
                               *(_QWORD *)(a1 + 184),
                               *(DOUBLE *)(a1 + 136),
                               v3,
                               v4);
      if ( v4 <= v3 )
        return (unsigned int)COperationStatusTileRateChart::_UpdateRateSeriesFilteredValue(
                               (CFilterSmoother **)a1,
                               *(_QWORD *)(a1 + 184),
                               *(DOUBLE *)(a1 + 136),
                               v3,
                               v4);
      v5 = *(double *)(a1 + 144);
      if ( v5 == *(double *)(a1 + 136) )
        return (unsigned int)COperationStatusTileRateChart::_UpdateRateSeriesFilteredValue(
                               (CFilterSmoother **)a1,
                               *(_QWORD *)(a1 + 184),
                               *(DOUBLE *)(a1 + 136),
                               v3,
                               v4);
      else
        return (unsigned int)COperationStatusTileRateChart::_InterpolateRateSeries(
                               (COperationStatusTileRateChart *)a1,
                               *(_QWORD *)(a1 + 184),
                               v3,
                               v4,
                               v5,
                               *(double *)(a1 + 136));
    }
  }
  return v2;
}
