/*
 * XREFs of IppFreeRouteLookupContext @ 0x1C015C6D0
 * Callers:
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C0167944 (IppIpsProviderFindNextHopWithRestrictions.c)
 * Callees:
 *     IppCleanupRouteListInLookupContext @ 0x1C00541F0 (IppCleanupRouteListInLookupContext.c)
 */

void __fastcall IppFreeRouteLookupContext(void *a1)
{
  IppCleanupRouteListInLookupContext((__int64)a1);
  ExFreePoolWithTag(a1, 0);
}
