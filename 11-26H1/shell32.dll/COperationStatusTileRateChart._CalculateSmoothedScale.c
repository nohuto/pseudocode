/*
 * XREFs of ?_CalculateSmoothedScale@COperationStatusTileRateChart@@AEAAXNNPEAN@Z
 * Callers:
 *     ?_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z
 * Callees:
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z
 */

void __fastcall COperationStatusTileRateChart::_CalculateSmoothedScale(
        COperationStatusTileRateChart *this,
        double a2,
        double a3,
        double *a4)
{
  CPhysicsSmoother *v4; // rcx
  double v6; // xmm0_8

  v4 = (CPhysicsSmoother *)*((_QWORD *)this + 267);
  if ( v4 )
  {
    v6 = fmin(fmax(CPhysicsSmoother::GetNext(v4, a2), a3), a2);
  }
  else
  {
    v6 = a2;
  }
  *a4 = v6;
}
