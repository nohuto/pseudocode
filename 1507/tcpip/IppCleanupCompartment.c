/*
 * XREFs of IppCleanupCompartment @ 0x1C0163A54
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0007360 (WfpProcessInTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C000BC60 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleAuthorizeAccept @ 0x1C0023B20 (WfpAleAuthorizeAccept.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00260A0 (WfpAlepAuthorizeReceive.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C00270E0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0028AD0 (WfpAlepAuthorizeAccept.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C002BC1C (WfpAleInsertRemoteEndpoint.c)
 *     IppGetAllBestRouteParameters @ 0x1C003AD84 (IppGetAllBestRouteParameters.c)
 *     IpNlpReferenceLocalAddress @ 0x1C003BD30 (IpNlpReferenceLocalAddress.c)
 *     IppDereferenceCompartment @ 0x1C003D954 (IppDereferenceCompartment.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C003D978 (IppCreateSortedAddressPairsEx.c)
 *     IpNlpSetSessionInfo @ 0x1C0049900 (IpNlpSetSessionInfo.c)
 *     IppCreateSortedAddressPairs @ 0x1C004A714 (IppCreateSortedAddressPairs.c)
 *     IppJoinPath @ 0x1C004C2E0 (IppJoinPath.c)
 *     IpNlpQuerySessionInfo @ 0x1C00559E0 (IpNlpQuerySessionInfo.c)
 *     IpGetAllRouteParameters @ 0x1C0055B30 (IpGetAllRouteParameters.c)
 *     IppTimeout @ 0x1C0057220 (IppTimeout.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C0057FE8 (IppProtocolGetNextExpirationTick.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C005A770 (IpGetAllSubInterfaceParameters.c)
 *     Ipv6EnumerateAllPaths @ 0x1C005DC40 (Ipv6EnumerateAllPaths.c)
 *     IpEnumerateAllInterfaces @ 0x1C00670B0 (IpEnumerateAllInterfaces.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0067BD0 (Ipv4EnumerateAllPaths.c)
 *     IpNlpDereferenceCompartment @ 0x1C0068F40 (IpNlpDereferenceCompartment.c)
 *     IpGetAllInterfaceHopParameters @ 0x1C006A880 (IpGetAllInterfaceHopParameters.c)
 *     IpGetAllCompartmentParameters @ 0x1C0092EF0 (IpGetAllCompartmentParameters.c)
 *     Ipv6GetAllPathParameters @ 0x1C00AC1D0 (Ipv6GetAllPathParameters.c)
 *     Ipv4GetAllPathParameters @ 0x1C00AC5D0 (Ipv4GetAllPathParameters.c)
 * Callees:
 *     IppUninitializePathSet @ 0x1C015D448 (IppUninitializePathSet.c)
 *     IppUninitializeIprLockedSet @ 0x1C0163C4C (IppUninitializeIprLockedSet.c)
 *     IppUninitializeMfeSet @ 0x1C0169DEC (IppUninitializeMfeSet.c)
 */

void __fastcall IppCleanupCompartment(__int64 a1)
{
  IppUninitializeIprLockedSet(a1 + 192);
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 592));
  *(_DWORD *)(a1 + 672) = 0;
  IppUninitializePathSet(a1 + 768);
  IppUninitializePathSet(a1 + 1216);
  IppUninitializeMfeSet(*(_QWORD *)(a1 + 712));
  NetioShutdownWorkQueue(a1 + 48);
  if ( !*(_QWORD *)(a1 + 1688) )
    ExFreePoolWithTag(*(PVOID *)(a1 + 1680), 0);
  ExFreePoolWithTag((PVOID)a1, 0);
}
