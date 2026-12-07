/*
 * XREFs of WPP_SF_dD
 * Callers:
 *     ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_dD(__int64 a1, __int64 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
           128LL,
           (__int64)&v5,
           4LL,
           (__int64)va,
           4LL,
           0LL);
}
