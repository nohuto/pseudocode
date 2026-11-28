/*
 * XREFs of WPP_SF_qqddd @ 0x180380A0C
 * Callers:
 *     ?IndexOf@CObservableItemCollection@@UEAAJPEAUIInspectable@@PEAIPEAE@Z @ 0x180379FD0 (-IndexOf@CObservableItemCollection@@UEAAJPEAUIInspectable@@PEAIPEAE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall WPP_SF_qqddd(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // [rsp+80h] [rbp-28h] BYREF
  __int64 v7; // [rsp+88h] [rbp-20h] BYREF

  v7 = a4;
  v6 = a5;
  return EtwTraceMessage(a1, 43LL, &WPP_fea04c2d41103fcae52dd3504ca0936b_Traceguids, 20LL, &v7, 8LL, &v6);
}
