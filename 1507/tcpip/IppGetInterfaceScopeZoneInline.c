/*
 * XREFs of IppGetInterfaceScopeZoneInline @ 0x1C007219C
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x1C003AD84 (IppGetAllBestRouteParameters.c)
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C003C9E0 (IpGetAllLocalUnicastAddressParameters.c)
 *     IppEvaluateSortInformation @ 0x1C004AB00 (IppEvaluateSortInformation.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C004E490 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppFindNextHopAtDpc @ 0x1C004FDE0 (IppFindNextHopAtDpc.c)
 *     IppSendError @ 0x1C00521C0 (IppSendError.c)
 *     IppValidateRouteLookup @ 0x1C0054298 (IppValidateRouteLookup.c)
 *     IppFindDefaultInterfaceForZone @ 0x1C00565E0 (IppFindDefaultInterfaceForZone.c)
 *     IppUpdateZoneIndices @ 0x1C0087374 (IppUpdateZoneIndices.c)
 *     IppGetExternalScopeId @ 0x1C00AE4E8 (IppGetExternalScopeId.c)
 *     IppForwardPackets @ 0x1C01597F8 (IppForwardPackets.c)
 *     IpInvalidatePathCachedInformation @ 0x1C015B700 (IpInvalidatePathCachedInformation.c)
 *     IppCommitSetAllMfeParameters @ 0x1C01688B4 (IppCommitSetAllMfeParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetInterfaceScopeZoneInline(unsigned int *a1, int a2)
{
  if ( a2 <= 1 )
    return a1[2];
  if ( a2 < 14 )
    return a1[a2 + 190] & 0xFFFFFFF;
  return **(unsigned int **)a1;
}
