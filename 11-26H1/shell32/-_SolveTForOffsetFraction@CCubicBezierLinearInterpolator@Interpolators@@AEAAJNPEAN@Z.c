/*
 * XREFs of ?_SolveTForOffsetFraction@CCubicBezierLinearInterpolator@Interpolators@@AEAAJNPEAN@Z @ 0x18059CD74
 * Callers:
 *     ?_CalculateInterpolationValue@CCubicBezierLinearInterpolator@Interpolators@@EEAAJNPEAN@Z @ 0x18059CC90 (-_CalculateInterpolationValue@CCubicBezierLinearInterpolator@Interpolators@@EEAAJNPEAN@Z.c)
 * Callees:
 *     ?SolveRootUsingBisection@CIncreasingCubicPolynomialSegment@Interpolators@@QEBANNNN@Z @ 0x1801D6D18 (-SolveRootUsingBisection@CIncreasingCubicPolynomialSegment@Interpolators@@QEBANNNN@Z.c)
 *     ?Compute@CIncreasingCubicPolynomialSegment@Interpolators@@QEBAXNPEAN0@Z @ 0x1801DDFD4 (-Compute@CIncreasingCubicPolynomialSegment@Interpolators@@QEBAXNPEAN0@Z.c)
 */

__int64 __fastcall Interpolators::CCubicBezierLinearInterpolator::_SolveTForOffsetFraction(
        Interpolators::CCubicBezierLinearInterpolator *this,
        double a2,
        double *a3)
{
  double v3; // xmm0_8
  double v4; // xmm0_8
  double *v5; // r11
  double v6; // xmm6_8
  Interpolators::CIncreasingCubicPolynomialSegment *v7; // r10
  double *v8; // r11
  double v9; // xmm0_8
  __int64 result; // rax
  double v11; // [rsp+50h] [rbp+8h] BYREF
  double v12; // [rsp+58h] [rbp+10h] BYREF

  v3 = *((double *)this + 12);
  v11 = 0.0;
  *((double *)this + 21) = v3 - a2;
  v4 = Interpolators::CIncreasingCubicPolynomialSegment::SolveRootUsingBisection(
         (Interpolators::CCubicBezierLinearInterpolator *)((char *)this + 144),
         *((double *)this + 5),
         *((double *)this + 7),
         a2);
  *v5 = v4;
  v6 = v4;
  Interpolators::CIncreasingCubicPolynomialSegment::Compute(v7, v4, &v11, &v12);
  *(_QWORD *)&v9 = *(_QWORD *)&v11 & _xmm;
  if ( COERCE_DOUBLE(*(_QWORD *)&v11 & _xmm) >= 0.000001 )
    v6 = 0.0;
  result = 0LL;
  *v8 = v6;
  if ( v9 >= 0.000001 )
    return 2147500037LL;
  return result;
}
