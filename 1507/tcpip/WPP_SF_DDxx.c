/*
 * XREFs of WPP_SF_DDxx @ 0x1C01842C0
 * Callers:
 *     FlStatus @ 0x1C0096420 (FlStatus.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDxx(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids);
}
