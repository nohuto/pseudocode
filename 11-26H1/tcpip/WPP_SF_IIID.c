/*
 * XREFs of WPP_SF_IIID @ 0x14018C9E0
 * Callers:
 *     IppFillPathBandwidthInformation @ 0x1400FEBA0 (IppFillPathBandwidthInformation.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_IIID(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_0baa482831c13927177381800a80bc82_Traceguids);
}
