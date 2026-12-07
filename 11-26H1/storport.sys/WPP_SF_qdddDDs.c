/*
 * XREFs of WPP_SF_qdddDDs
 * Callers:
 *     RaidBusEnumeratorIssueSynchronousRequest
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall WPP_SF_qdddDDs(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        __int64 a10)
{
  __int64 v10; // rax

  if ( a10 )
  {
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( *(_BYTE *)(a10 + v10) );
  }
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_9217c8b9cc3435ff1c509ce3d16dabe4_Traceguids);
}
