/*
 * XREFs of WPP_SF_d_IPV4__IPV4_ @ 0x1C01624E4
 * Callers:
 *     IppDeliverListToProtocol @ 0x1C00123B0 (IppDeliverListToProtocol.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_d_IPV4__IPV4_(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_af66dcdc5386d913eabc714f8f54d388_Traceguids);
}
