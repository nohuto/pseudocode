/*
 * XREFs of WPP_SF_hDDD @ 0x1C013463C
 * Callers:
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C009CFD0 (RawCreateEndpointWorkQueueRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_hDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_3032e1ab51f8cf76488e8940e89c7628_Traceguids);
}
