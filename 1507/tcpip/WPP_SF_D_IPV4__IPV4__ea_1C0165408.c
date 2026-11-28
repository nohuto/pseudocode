/*
 * XREFs of WPP_SF_D_IPV4__IPV4_ @ 0x1C0165408
 * Callers:
 *     IppRedirectPath @ 0x1C0164D40 (IppRedirectPath.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_D_IPV4__IPV4_(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_0a637cd7ee6dba2244101b46477570b1_Traceguids);
}
