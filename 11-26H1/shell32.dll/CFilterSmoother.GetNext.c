/*
 * XREFs of ?GetNext@CFilterSmoother@@QEAANN@Z
 * Callers:
 *     ?_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z
 * Callees:
 *     ?_UpdateFifoArray@CFilterSmoother@@AEAAXNPEAV?$CLocalSimpleArray@N$0PPPPPPPO@@@@Z
 */

double __fastcall CFilterSmoother::GetNext(double **this, double a2)
{
  double v2; // xmm6_8
  double *v4; // r8
  double v5; // xmm6_8
  unsigned __int64 i; // rdx

  v2 = a2;
  CFilterSmoother::_UpdateFifoArray((__int64)this, a2, this + 7);
  v4 = this[4];
  if ( this[8] >= v4 )
  {
    v5 = 0.0;
    if ( v4 )
    {
      for ( i = 0LL; i < (unsigned __int64)v4; ++i )
      {
        v5 = v5 + this[7][i] * (*this)[i];
        if ( *((_BYTE *)this + 48) && i < (unsigned __int64)v4 - 1 )
        {
          v5 = this[1][i] * this[11][i] + v5;
        }
      }
    }
    v2 = v5 * *((double *)this + 5);
  }
  if ( *((_BYTE *)this + 48) )
  {
    CFilterSmoother::_UpdateFifoArray((__int64)this, v2, this + 11);
  }
  return v2;
}
