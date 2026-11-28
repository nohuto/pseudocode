/*
 * XREFs of ?_CalculateInterpolationValue@CCubicBezierLinearInterpolator@Interpolators@@EEAAJNPEAN@Z @ 0x18059CC90
 * Callers:
 *     <none>
 * Callees:
 *     ?_SolveTForOffsetFraction@CCubicBezierLinearInterpolator@Interpolators@@AEAAJNPEAN@Z @ 0x18059CD74 (-_SolveTForOffsetFraction@CCubicBezierLinearInterpolator@Interpolators@@AEAAJNPEAN@Z.c)
 */

__int64 __fastcall Interpolators::CCubicBezierLinearInterpolator::_CalculateInterpolationValue(
        Interpolators::CCubicBezierLinearInterpolator *this,
        double a2,
        double *a3)
{
  double v4; // xmm1_8
  unsigned int v6; // edi
  double v7; // xmm2_8
  double v9; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0.0;
  v4 = a2 - *((double *)this + 3);
  v9 = 0.0;
  v6 = -2147467259;
  if ( (int)Interpolators::CCubicBezierLinearInterpolator::_SolveTForOffsetFraction(
              this,
              v4 / *((double *)this + 4),
              &v9) >= 0 )
  {
    v6 = 0;
    v7 = v9 * *((double *)this + 13) * (v9 * v9)
       + v9 * v9 * *((double *)this + 14)
       + v9 * *((double *)this + 15)
       + *((double *)this + 16);
    *a3 = (1.0 - v7) * *((double *)this + 1) + v7 * *((double *)this + 2);
  }
  return v6;
}
