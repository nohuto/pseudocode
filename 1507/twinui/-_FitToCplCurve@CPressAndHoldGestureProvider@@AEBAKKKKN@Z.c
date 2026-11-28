/*
 * XREFs of ?_FitToCplCurve@CPressAndHoldGestureProvider@@AEBAKKKKN@Z @ 0x18057D49C
 * Callers:
 *     ?_GetPressAndHoldDetectionThreshold@CPressAndHoldGestureProvider@@AEBAHXZ @ 0x18057D4F8 (-_GetPressAndHoldDetectionThreshold@CPressAndHoldGestureProvider@@AEBAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPressAndHoldGestureProvider::_FitToCplCurve(
        CPressAndHoldGestureProvider *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        double a5)
{
  double v5; // xmm0_8

  if ( a5 > 0.5 )
    v5 = (a5 - 0.5) * 2.0 * 1000.0 + 500.0;
  else
    v5 = a5 * 2.0 * 200.0 + 300.0;
  return (unsigned int)(int)(v5 + 0.5);
}
