/*
 * XREFs of ?_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z @ 0x1800C8404
 * Callers:
 *     ?_RollbackRateSmoothers@COperationStatusTileRateChart@@AEAAJH@Z @ 0x1800C6508 (-_RollbackRateSmoothers@COperationStatusTileRateChart@@AEAAJH@Z.c)
 *     ?_UpdateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAJ_KNHH@Z @ 0x1801724A4 (-_UpdateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAJ_KNHH@Z.c)
 * Callees:
 *     ?GetNext@CFilterSmoother@@QEAANN@Z @ 0x1800C84B0 (-GetNext@CFilterSmoother@@QEAANN@Z.c)
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x1800C8B6C (-GetNext@CPhysicsSmoother@@QEAANN@Z.c)
 *     ?_GetRateRescalingFactor@COperationStatusTileRateChart@@AEAANXZ @ 0x1800C9900 (-_GetRateRescalingFactor@COperationStatusTileRateChart@@AEAANXZ.c)
 */

void __fastcall COperationStatusTileRateChart::_CalculateRateSeriesFilteredValue(
        CFilterSmoother **this,
        DOUBLE a2,
        struct tagVARIANT *a3)
{
  double RateRescalingFactor; // xmm0_8
  CFilterSmoother *v6; // rcx
  double v7; // xmm7_8
  double v8; // xmm0_8
  CPhysicsSmoother *v9; // rcx
  double v10; // xmm0_8

  a3->dblVal = a2;
  a3->vt = 5;
  RateRescalingFactor = COperationStatusTileRateChart::_GetRateRescalingFactor((COperationStatusTileRateChart *)this);
  v6 = this[269];
  v7 = (1.0 - RateRescalingFactor) * *((double *)this + 268);
  if ( v6 )
    v8 = fmin(fmax(CFilterSmoother::GetNext(v6, a2), 0.0), v7);
  else
    v8 = 0.0;
  v9 = this[270];
  if ( v9 )
    v10 = fmin(fmax(CPhysicsSmoother::GetNext(v9, v8), 0.0), v7);
  else
    v10 = 0.0;
  a3->dblVal = v10;
}
