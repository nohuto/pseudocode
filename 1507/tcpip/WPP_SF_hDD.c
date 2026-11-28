/*
 * XREFs of WPP_SF_hDD @ 0x1C01345DC
 * Callers:
 *     RawCreateEndpoint @ 0x1C009CDB8 (RawCreateEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_hDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_3032e1ab51f8cf76488e8940e89c7628_Traceguids);
}
