/*
 * XREFs of WPP_SF_qdddD
 * Callers:
 *     RaidBusEnumeratorIssueSynchronousRequest
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall WPP_SF_qdddD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_9217c8b9cc3435ff1c509ce3d16dabe4_Traceguids);
}
