/*
 * XREFs of WPP_SF_qDD_IPV4_ @ 0x1401BA710
 * Callers:
 *     NetioAddressChangeCallBack @ 0x1401BA150 (NetioAddressChangeCallBack.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_qDD_IPV4_(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_9d8704b7a0db374ce76d236d8257e517_Traceguids);
}
