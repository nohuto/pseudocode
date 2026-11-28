/*
 * XREFs of WPP_SF_D_IPV6_ @ 0x1401A8A84
 * Callers:
 *     Ipv6pAddressInterface @ 0x140112F90 (Ipv6pAddressInterface.c)
 *     Ipv6pInitializeSubInterface @ 0x140124E10 (Ipv6pInitializeSubInterface.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x140127D60 (Ipv6pAddLinkLayerSuffixAddresses.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_D_IPV6_(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, __int64 a5)
{
  int v6; // [rsp+78h] [rbp+20h] BYREF

  v6 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, int *, __int64, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_5579039579733298c40bb709f3185804_Traceguids,
           a2,
           &v6,
           4LL,
           a5,
           16LL,
           0LL);
}
