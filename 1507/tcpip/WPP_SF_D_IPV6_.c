/*
 * XREFs of WPP_SF_D_IPV6_ @ 0x1C01620C8
 * Callers:
 *     IppSendError @ 0x1C00521C0 (IppSendError.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x1C00810F0 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     Ipv6pAddressInterface @ 0x1C0081D00 (Ipv6pAddressInterface.c)
 *     Ipv6pInitializeSubInterface @ 0x1C00A1C20 (Ipv6pInitializeSubInterface.c)
 *     IppSendRedirect @ 0x1C01651B0 (IppSendRedirect.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_D_IPV6_(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, __int64 a5)
{
  int v6; // [rsp+78h] [rbp+20h] BYREF

  v6 = a4;
  return pfnWppTraceMessage(a1, 43LL, a3, a2, &v6, 4LL, a5, 16LL, 0LL);
}
