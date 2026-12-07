/*
 * XREFs of WPP_SF_dS
 * Callers:
 *     IppInjectIpsPackets
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall WPP_SF_dS(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax

  if ( a5 )
  {
    v5 = -1LL;
    do
    {
      ++v5;
    }
    while ( *(_WORD *)(a5 + 2 * v5) );
  }
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_5233970d56413ab48eace6095c9c2fb5_Traceguids);
}
