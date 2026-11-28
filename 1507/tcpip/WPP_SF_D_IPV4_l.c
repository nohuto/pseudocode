/*
 * XREFs of WPP_SF_D_IPV4_l @ 0x1C0161000
 * Callers:
 *     IppNotifyAddressChange @ 0x1C0085BF4 (IppNotifyAddressChange.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_D_IPV4_l(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_6e13d73c971bcae7ca4e1942bf6439c0_Traceguids);
}
