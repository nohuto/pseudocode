/*
 * XREFs of WPP_SF_qdd @ 0x18038079C
 * Callers:
 *     ?_GetCurrentSizeAndVersion@CObservableItemCollection@@AEAAJPEAI0@Z @ 0x18037DB34 (-_GetCurrentSizeAndVersion@CObservableItemCollection@@AEAAJPEAI0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 WPP_SF_qdd(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  __int64 v5; // [rsp+60h] [rbp-18h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_fea04c2d41103fcae52dd3504ca0936b_Traceguids, 26LL, &v5, 8LL, (__int64 *)va);
}
