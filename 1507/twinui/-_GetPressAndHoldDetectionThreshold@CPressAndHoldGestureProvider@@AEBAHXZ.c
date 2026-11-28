/*
 * XREFs of ?_GetPressAndHoldDetectionThreshold@CPressAndHoldGestureProvider@@AEBAHXZ @ 0x18057D4F8
 * Callers:
 *     ?_CalculatePressAndHoldGrowAnimationLength@CPressAndHoldGestureProvider@@AEBAHXZ @ 0x18057D30C (-_CalculatePressAndHoldGrowAnimationLength@CPressAndHoldGestureProvider@@AEBAHXZ.c)
 *     ?_CalculatePressAndHoldGrowDelay@CPressAndHoldGestureProvider@@AEBAHXZ @ 0x18057D330 (-_CalculatePressAndHoldGrowDelay@CPressAndHoldGestureProvider@@AEBAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?_FitToCplCurve@CPressAndHoldGestureProvider@@AEBAKKKKN@Z @ 0x18057D49C (-_FitToCplCurve@CPressAndHoldGestureProvider@@AEBAKKKKN@Z.c)
 */

__int64 __fastcall CPressAndHoldGestureProvider::_GetPressAndHoldDetectionThreshold(CPressAndHoldGestureProvider *this)
{
  unsigned int v1; // ebx
  __int64 v2; // rdx
  CPressAndHoldGestureProvider *v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  _BYTE pvParam[36]; // [rsp+30h] [rbp-48h] BYREF
  int v8; // [rsp+54h] [rbp-24h]

  v1 = 500;
  memset_0(pvParam, 0, 0x38uLL);
  if ( SystemParametersInfoW(0x92u, 0x38u, pvParam, 0) )
    return (unsigned int)CPressAndHoldGestureProvider::_FitToCplCurve(v3, v2, v4, v5, (double)v8 / 100.0);
  return v1;
}
