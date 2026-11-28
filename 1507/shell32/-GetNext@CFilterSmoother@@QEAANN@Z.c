/*
 * XREFs of ?GetNext@CFilterSmoother@@QEAANN@Z @ 0x180457364
 * Callers:
 *     ?_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z @ 0x1803382E8 (-_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z.c)
 *     ?_EnsureInitializeRateSmoothersIfNeeded@COperationStatusTileRateChart@@AEAAXN@Z @ 0x18033A744 (-_EnsureInitializeRateSmoothersIfNeeded@COperationStatusTileRateChart@@AEAAXN@Z.c)
 * Callees:
 *     ?_UpdateFifoArray@CFilterSmoother@@AEAAXNPEAV?$CLocalSimpleArray@N$0PPPPPPPO@@@@Z @ 0x1804575F0 (-_UpdateFifoArray@CFilterSmoother@@AEAAXNPEAV-$CLocalSimpleArray@N$0PPPPPPPO@@@@Z.c)
 */

double __fastcall CFilterSmoother::GetNext(CFilterSmoother *this, double a2)
{
  __int64 v2; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r8
  double i; // xmm6_8

  CFilterSmoother::_UpdateFifoArray(this, v2, (char *)this + 56);
  v6 = *((_QWORD *)this + 4);
  if ( *((_QWORD *)this + 8) >= v6 )
  {
    v5 = 0LL;
    for ( i = 0.0; v5 < v6; ++v5 )
    {
      i = i
        + *(double *)(*((_QWORD *)this + 7) - *(_QWORD *)this + *(_QWORD *)this + 8 * v5)
        * *(double *)(*(_QWORD *)this + 8 * v5);
      if ( *((_BYTE *)this + 48) && v5 < v6 - 1 )
        i = i + *(double *)(*((_QWORD *)this + 1) + 8 * v5) * *(double *)(*((_QWORD *)this + 11) + 8 * v5);
    }
    a2 = i * *((double *)this + 5);
  }
  if ( *((_BYTE *)this + 48) )
    CFilterSmoother::_UpdateFifoArray(this, v5, (char *)this + 88);
  return a2;
}
