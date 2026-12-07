/*
 * XREFs of ?GetNext@CPhysicsSmoother@@QEAANN@Z
 * Callers:
 *     ?_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z
 *     ?_CalculateSmoothedScale@COperationStatusTileRateChart@@AEAAXNNPEAN@Z
 *     ?_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ
 *     ?_RefreshDisplayProgress@COperationStatusTile@@AEAAX_K0@Z
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z
 * Callees:
 *     sqrt
 */

double __fastcall CPhysicsSmoother::GetNext(CPhysicsSmoother *this, double a2)
{
  double v3; // xmm6_8
  __int64 v4; // rax
  double v5; // xmm6_8
  double v6; // xmm7_8
  double v7; // xmm9_8
  double v8; // xmm1_8
  double v9; // xmm2_8
  double v10; // xmm2_8
  double v11; // xmm7_8
  double v12; // xmm6_8
  double v13; // xmm1_8

  v3 = a2;
  if ( *((_BYTE *)this + 96) )
  {
    *((_BYTE *)this + 96) = 0;
  }
  else
  {
    v4 = 24LL;
    v5 = a2 - *((double *)this + 10);
    if ( *((double *)this + 11) * *((double *)this + 11) / *((double *)this + 5) >= v5 )
    {
      v4 = 40LL;
    }
    v6 = *(double *)((char *)this + v4);
    v7 = fmin(
           COERCE_DOUBLE(*(_QWORD *)&v5 & _xmm),
           fmin(*((double *)this + 1), sqrt(COERCE_DOUBLE(COERCE_UNSIGNED_INT64(v6 * v5) & _xmm))));
    v8 = DOUBLE_1_0;
    if ( v5 < 0.0 )
    {
      v9 = DOUBLE_N1_0;
    }
    else
    {
      v9 = DOUBLE_1_0;
    }
    v10 = v9 * v7 - *((double *)this + 11);
    v11 = fmin(v6, COERCE_DOUBLE(*(_QWORD *)&v10 & _xmm));
    if ( v10 < 0.0 )
    {
      v8 = DOUBLE_N1_0;
    }
    v12 = *((double *)this + 10);
    v13 = v8 * v11 + *((double *)this + 11);
    *((double *)this + 11) = v13;
    v3 = v12 + v13;
  }
  *((double *)this + 10) = v3;
  return v3;
}
