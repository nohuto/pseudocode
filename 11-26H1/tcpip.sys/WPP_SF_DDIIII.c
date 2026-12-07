/*
 * XREFs of WPP_SF_DDIIII
 * Callers:
 *     TcpMppEvaluateFootprint
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall WPP_SF_DDIIII(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_a328bc51135131ac96c06331aaa1d123_Traceguids);
}
