/*
 * XREFs of IppCleanupPathPrimitive @ 0x1C015BA2C
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C000E990 (IppDispatchSendPacketHelper.c)
 *     IppFreePacket @ 0x1C0011650 (IppFreePacket.c)
 *     IppGetAllBestRouteParameters @ 0x1C003AD84 (IppGetAllBestRouteParameters.c)
 *     IppEvaluateSortInformation @ 0x1C004AB00 (IppEvaluateSortInformation.c)
 *     IppSendError @ 0x1C00521C0 (IppSendError.c)
 *     IpNlpLeavePath @ 0x1C0065B70 (IpNlpLeavePath.c)
 *     IpNlpSetPathInfo @ 0x1C0065BE0 (IpNlpSetPathInfo.c)
 *     IppDereferencePath @ 0x1C008695C (IppDereferencePath.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C00AC084 (IppRemoveBandwidthListenerUnderLock.c)
 *     Ipv6GetAllPathParameters @ 0x1C00AC1D0 (Ipv6GetAllPathParameters.c)
 *     Ipv4GetAllPathParameters @ 0x1C00AC5D0 (Ipv4GetAllPathParameters.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C008BDEC (IppDereferenceRoute.c)
 */

__int64 __fastcall IppCleanupPathPrimitive(__int64 *a1)
{
  __int64 v2; // rcx
  _DWORD *v3; // rcx

  v2 = a1[28];
  if ( v2 )
  {
    IppDereferenceRoute(v2);
    a1[28] = 0LL;
  }
  v3 = (_DWORD *)a1[29];
  if ( v3 )
  {
    if ( *v3 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v3);
    }
    else if ( *v3 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v3);
    }
    a1[29] = 0LL;
  }
  if ( *a1 )
    IppDereferenceLocalAddress(*a1);
  return FsbFree(a1);
}
