/*
 * XREFs of WPP_SF_iDDDld @ 0x14019DC1C
 * Callers:
 *     IPSecSACommonHashLookupComparisonCallback @ 0x14027B320 (IPSecSACommonHashLookupComparisonCallback.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_iDDDld(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_5e6d5f1120fa37358128c29fc1729da2_Traceguids);
}
