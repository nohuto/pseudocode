/*
 * XREFs of WPP_SF_ddi
 * Callers:
 *     ParseSecretProtection
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall WPP_SF_ddi(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_2bd2463ed1cd385ffcc0853d24087de1_Traceguids);
}
