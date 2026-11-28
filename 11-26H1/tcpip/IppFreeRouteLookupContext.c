/*
 * XREFs of IppFreeRouteLookupContext @ 0x140082C70
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x140082C9C (IppEvaluateSortInformationEx.c)
 *     IppIpsFindNextHopWithRestrictions @ 0x1401936E8 (IppIpsFindNextHopWithRestrictions.c)
 * Callees:
 *     IppCleanupRouteListInLookupContext @ 0x1400828F0 (IppCleanupRouteListInLookupContext.c)
 */

void __fastcall IppFreeRouteLookupContext(PVOID P)
{
  IppCleanupRouteListInLookupContext((__int64)P);
  ExFreePoolWithTag(P, 0);
}
