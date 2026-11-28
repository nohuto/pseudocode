/*
 * XREFs of ?GetNext@CFilterSmoother@@QEAANN@Z @ 0x1800C84B0
 * Callers:
 *     ?_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z @ 0x1800C8404 (-_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z.c)
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z @ 0x1800C94D0 (-_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z.c)
 * Callees:
 *     ?_UpdateFifoArray@CFilterSmoother@@AEAAXNPEAV?$CLocalSimpleArray@N$0PPPPPPPO@@@@Z @ 0x1800C8560 (-_UpdateFifoArray@CFilterSmoother@@AEAAXNPEAV-$CLocalSimpleArray@N$0PPPPPPPO@@@@Z.c)
 */

double __fastcall CFilterSmoother::GetNext(CFilterSmoother *this, double a2)
{
  __int64 v2; // rdx
  unsigned __int64 i; // rdx
  unsigned __int64 v6; // r8
  double v7; // xmm6_8

  CFilterSmoother::_UpdateFifoArray(this, v2, (char *)this + 56);
  v6 = *((_QWORD *)this + 4);
  if ( *((_QWORD *)this + 8) >= v6 )
  {
    v7 = 0.0;
    if ( v6 )
    {
      for ( i = 0LL; i < v6; ++i )
      {
        v7 = v7 + *(double *)(*((_QWORD *)this + 7) + 8 * i) * *(double *)(*(_QWORD *)this + 8 * i);
        if ( *((_BYTE *)this + 48) && i < v6 - 1 )
          v7 = *(double *)(*((_QWORD *)this + 1) + 8 * i) * *(double *)(*((_QWORD *)this + 11) + 8 * i) + v7;
      }
    }
    a2 = v7 * *((double *)this + 5);
  }
  if ( *((_BYTE *)this + 48) )
    CFilterSmoother::_UpdateFifoArray(this, i, (char *)this + 88);
  return a2;
}
