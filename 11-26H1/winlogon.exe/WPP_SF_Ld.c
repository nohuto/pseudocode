/*
 * XREFs of WPP_SF_Ld
 * Callers:
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     TopCallback
 * Callees:
 *     <none>
 */

__int64 WPP_SF_Ld(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids,
           a2,
           (__int64)&v5,
           4LL,
           (__int64)va,
           4LL,
           0LL);
}
