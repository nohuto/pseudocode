/*
 * XREFs of WPP_SF_dD @ 0x1802D18A8
 * Callers:
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x1802C9C3C (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 WPP_SF_dD(__int64 a1, __int64 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+50h] [rbp-18h] BYREF
  va_list va; // [rsp+90h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids, 21LL, &v5, 4LL, (__int64 *)va);
}
