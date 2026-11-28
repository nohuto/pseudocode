/*
 * XREFs of WPP_SF_ll @ 0x18006B830
 * Callers:
 *     ?_Initialize@CPublicNetworkFinder@DataModel@SystemSettings@@AEAAXXZ @ 0x18006B324 (-_Initialize@CPublicNetworkFinder@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_ll(TRACEHANDLE a1, __int64 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return TraceMessage(a1, 0x2Bu, &WPP_a5d5e3ae15a574ce2690eaa39f75f1b2_Traceguids, 0x15u, &v5, 4LL, va, 4LL, 0LL);
}
