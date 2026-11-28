/*
 * XREFs of WPP_SF_s_IPV6__IPV6_ @ 0x1C015B3B0
 * Callers:
 *     IppSourceGroupTrace @ 0x1C015B0B8 (IppSourceGroupTrace.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_s_IPV6__IPV6_(__int64 a1, __int64 a2, __int64 a3, const char *a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r8
  __int64 v7; // r8
  const char *v8; // rdx

  if ( a4 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a4[v6] );
    v7 = v6 + 1;
  }
  else
  {
    v7 = 5LL;
  }
  v8 = "NULL";
  if ( a4 )
    v8 = a4;
  return pfnWppTraceMessage(a1, 43LL, &WPP_2472e629bd84500456ad748b1816a4c3_Traceguids, 13LL, v8, v7, a5, 16LL, a6);
}
