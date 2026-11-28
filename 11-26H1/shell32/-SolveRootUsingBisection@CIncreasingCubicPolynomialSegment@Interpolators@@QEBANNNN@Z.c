/*
 * XREFs of ?SolveRootUsingBisection@CIncreasingCubicPolynomialSegment@Interpolators@@QEBANNNN@Z @ 0x1801D6D18
 * Callers:
 *     ?_SolveTForOffsetFraction@CCubicBezierLinearInterpolator@Interpolators@@AEAAJNPEAN@Z @ 0x18059CD74 (-_SolveTForOffsetFraction@CCubicBezierLinearInterpolator@Interpolators@@AEAAJNPEAN@Z.c)
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
double __fastcall Interpolators::CIncreasingCubicPolynomialSegment::SolveRootUsingBisection(
        Interpolators::CIncreasingCubicPolynomialSegment *this,
        double a2,
        double a3,
        double a4)
{
  __int128 v4; // xmm4
  char v5; // r8
  int v6; // edx
  double v7; // xmm8_8
  double v8; // xmm6_8
  double v9; // xmm5_8

  v4 = *(_OWORD *)&a2;
  if ( a3 - a2 > 0.000001 )
  {
    v5 = 1;
    v6 = 0;
    do
    {
      if ( v6 >= 100 || !v5 )
        break;
      v7 = a4 * a4 * *(double *)this;
      v8 = *((double *)this + 1) * (a4 * a4) + v7 * a4 + *((double *)this + 2) * a4 + *((double *)this + 3);
      if ( COERCE_DOUBLE(*(_QWORD *)&v8 & _xmm) < 0.000001 )
      {
        v5 = 0;
      }
      else
      {
        v9 = (*((double *)this + 1) + *((double *)this + 1)) * a4 + v7 * 3.0 + *((double *)this + 2);
        if ( v8 <= 0.0 )
          v4 = *(_OWORD *)&a4;
        else
          a3 = a4;
        if ( COERCE_DOUBLE(*(_QWORD *)&v8 & _xmm) * 0.000001 >= COERCE_DOUBLE(*(_QWORD *)&v9 & _xmm)
          || (a4 = a4 - v8 / v9, (int)(a4 - *(double *)&v4) > (unsigned int)(int)(a3 - *(double *)&v4)) )
        {
          *(&a4 + 1) = *((double *)&v4 + 1);
          a4 = (*(double *)&v4 + a3) * 0.5;
        }
      }
      ++v6;
    }
    while ( a3 - *(double *)&v4 > 0.000001 );
  }
  return a4;
}
