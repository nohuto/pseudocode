/*
 * XREFs of WPP_SF_s_IPV6_ @ 0x1C015B330
 * Callers:
 *     IppGroupTrace @ 0x1C00846DC (IppGroupTrace.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_s_IPV6_(__int64 a1, __int64 a2, __int64 a3, const char *a4, __int64 a5)
{
  __int64 v5; // r8
  __int64 v6; // r8
  const char *v7; // rdx

  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    v6 = v5 + 1;
  }
  else
  {
    v6 = 5LL;
  }
  v7 = "NULL";
  if ( a4 )
    v7 = a4;
  return pfnWppTraceMessage(a1, 43LL, &WPP_2472e629bd84500456ad748b1816a4c3_Traceguids, 11LL, v7, v6, a5, 16LL, 0LL);
}
