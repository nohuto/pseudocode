/*
 * XREFs of WPP_SF_qdd
 * Callers:
 *     RaidpAdapterTimerDpcRoutine
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall WPP_SF_qdd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids);
}
