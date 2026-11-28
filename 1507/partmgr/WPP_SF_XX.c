/*
 * XREFs of WPP_SF_XX @ 0x1C0006FAC
 * Callers:
 *     PmIoctlSetClusterInfo @ 0x1C0018C54 (PmIoctlSetClusterInfo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0004C70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_XX(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_92cfc41c96d56829c3b803c0de5b5c12_Traceguids);
}
