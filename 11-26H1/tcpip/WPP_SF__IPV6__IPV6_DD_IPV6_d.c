/*
 * XREFs of WPP_SF__IPV6__IPV6_DD_IPV6_d @ 0x14018CB00
 * Callers:
 *     IppRefreshForwardPathUnderLock @ 0x14012139C (IppRefreshForwardPathUnderLock.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF__IPV6__IPV6_DD_IPV6_d(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_0baa482831c13927177381800a80bc82_Traceguids);
}
