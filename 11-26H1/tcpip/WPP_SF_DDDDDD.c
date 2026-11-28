/*
 * XREFs of WPP_SF_DDDDDD @ 0x140169350
 * Callers:
 *     TcpMppNppEvaluationWorkerRoutine @ 0x140168840 (TcpMppNppEvaluationWorkerRoutine.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_DDDDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_a328bc51135131ac96c06331aaa1d123_Traceguids);
}
