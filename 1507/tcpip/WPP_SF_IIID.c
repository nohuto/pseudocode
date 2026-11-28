/*
 * XREFs of WPP_SF_IIID @ 0x1C015DDE0
 * Callers:
 *     IpNlpQueryPathInfomation @ 0x1C0051940 (IpNlpQueryPathInfomation.c)
 *     Ipv6EnumerateAllPaths @ 0x1C005DC40 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0067BD0 (Ipv4EnumerateAllPaths.c)
 *     IppFillPathBandwidthInformation @ 0x1C00ACCDC (IppFillPathBandwidthInformation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_IIID(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_ffd762bc87b002af210616701fc146aa_Traceguids);
}
