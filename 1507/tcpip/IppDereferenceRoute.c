/*
 * XREFs of IppDereferenceRoute @ 0x1C008BDEC
 * Callers:
 *     IppFindOrCreatePath @ 0x1C004CC60 (IppFindOrCreatePath.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C004EAEC (IppFindNextHopAndSourceAtDpc.c)
 *     IppFindNextHopAtDpc @ 0x1C004FDE0 (IppFindNextHopAtDpc.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C00541F0 (IppCleanupRouteListInLookupContext.c)
 *     IpNlpSuspectPathReachability @ 0x1C0070390 (IpNlpSuspectPathReachability.c)
 *     IppAllocatePathUnderLock @ 0x1C00707D0 (IppAllocatePathUnderLock.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C00839C8 (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppGetHostRouteRW @ 0x1C0085A6C (IppGetHostRouteRW.c)
 *     IppDeleteUnicastRoute @ 0x1C008BC14 (IppDeleteUnicastRoute.c)
 *     IppNotifyRouteChangeAtPassive @ 0x1C008BC90 (IppNotifyRouteChangeAtPassive.c)
 *     IppCreateUnicastRoute @ 0x1C009F16C (IppCreateUnicastRoute.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C009FDC8 (IppAddOrDeletePersistentRoutes.c)
 *     IppCancelSetAllRouteParameters @ 0x1C015B9E8 (IppCancelSetAllRouteParameters.c)
 *     IppCleanupPathPrimitive @ 0x1C015BA2C (IppCleanupPathPrimitive.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C015BC30 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppReuseRouteInspectionContext @ 0x1C015D268 (IppReuseRouteInspectionContext.c)
 *     IppRedirectPath @ 0x1C0164D40 (IppRedirectPath.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C0167944 (IppIpsProviderFindNextHopWithRestrictions.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C016C8A4 (IppDetermineLinkLocalScopeId.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0178360 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C017A444 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 * Callees:
 *     IppFreeRoute @ 0x1C008CB24 (IppFreeRoute.c)
 */

__int64 __fastcall IppDereferenceRoute(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 32), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return IppFreeRoute(&v2);
  return result;
}
