/*
 * XREFs of WPP_SF_qdqd @ 0x180380964
 * Callers:
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x1803787F0 (-GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall WPP_SF_qdqd(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v6; // [rsp+78h] [rbp-20h] BYREF

  v6 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_fea04c2d41103fcae52dd3504ca0936b_Traceguids, 19LL, &v6, 8LL, &a5);
}
