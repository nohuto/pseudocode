/*
 * XREFs of WPP_SF_dD
 * Callers:
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 WPP_SF_dD(__int64 a1, __int64 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+50h] [rbp-18h] BYREF
  va_list va; // [rsp+90h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
           21LL,
           (__int64)&v5,
           4LL,
           (__int64)va,
           4LL,
           0LL);
}
