/*
 * XREFs of IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00802F4
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0006180 (IppHandleNeighborAdvertisement.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0038008 (IppValidateSetAllRouteParameters.c)
 *     IppHandleNeighborSolicitation @ 0x1C0039460 (IppHandleNeighborSolicitation.c)
 *     IpNlpReferenceLocalAddress @ 0x1C003BD30 (IpNlpReferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C003C62C (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppJoinPath @ 0x1C004C2E0 (IppJoinPath.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C004E490 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C005670C (IppProcessMulticastDiscoveryQuery.c)
 *     Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x1C0080350 (Ipv6pFindAndReleaseSolicitedNodeGroup.c)
 *     Ipv4pReassemblyTimeout @ 0x1C00AB5E0 (Ipv4pReassemblyTimeout.c)
 *     IppFindMulticastAddressOnInterface @ 0x1C016037C (IppFindMulticastAddressOnInterface.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C01683D4 (IppProcessMulticastDiscoveryReport.c)
 * Callees:
 *     IppFindAdaptiveTableEntry @ 0x1C005B084 (IppFindAdaptiveTableEntry.c)
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 */

PRTL_AVL_TABLE __fastcall IppFindMulticastAddressOnInterfaceUnderLock(__int64 a1, char *a2)
{
  PRTL_AVL_TABLE result; // rax
  __int64 v3; // r10
  int v4; // [rsp+40h] [rbp+8h] BYREF
  PVOID v5; // [rsp+50h] [rbp+18h] BYREF

  result = IppFindAdaptiveTableEntry(
             a1 + 664,
             a2,
             152,
             *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 16LL) + 6LL),
             &v5,
             (TABLE_SEARCH_RESULT *)&v4);
  if ( result )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)&result[-1].DeleteCount, 1);
    return (PRTL_AVL_TABLE)v3;
  }
  return result;
}
