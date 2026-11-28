/*
 * XREFs of IN6_IS_ADDR_LOOPBACK @ 0x14008B3D0
 * Callers:
 *     IppJoinPath @ 0x140058430 (IppJoinPath.c)
 *     IppEvaluateSortInformation @ 0x14005ADF0 (IppEvaluateSortInformation.c)
 *     IppGetAllBestRouteParameters @ 0x14005E680 (IppGetAllBestRouteParameters.c)
 *     IppLbPrevalidateReceive @ 0x14006E2B0 (IppLbPrevalidateReceive.c)
 *     INETADDR_ISLOOPBACK @ 0x1400818A4 (INETADDR_ISLOOPBACK.c)
 *     IppFillUnicastAddressRod @ 0x14008B0E0 (IppFillUnicastAddressRod.c)
 *     IppFillMulticastAddressStructs @ 0x14008B1C0 (IppFillMulticastAddressStructs.c)
 *     IppCanonicalizeScopeId @ 0x14008B320 (IppCanonicalizeScopeId.c)
 *     IppHandleNeighborSolicitation @ 0x14008B760 (IppHandleNeighborSolicitation.c)
 *     IppFindLocalAddress @ 0x14008E390 (IppFindLocalAddress.c)
 *     FlpValidateNetBufferListChain @ 0x1400D5214 (FlpValidateNetBufferListChain.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1400D5AA0 (IpFlcReceivePreValidatedPackets.c)
 *     Ipv6pValidateNetBuffer @ 0x14014A420 (Ipv6pValidateNetBuffer.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_LOOPBACK(const IN6_ADDR *a)
{
  return !a->u.Word[0]
      && !a->u.Word[1]
      && !a->u.Word[2]
      && !a->u.Word[3]
      && !a->u.Word[4]
      && !a->u.Word[5]
      && !a->u.Word[6]
      && a->u.Word[7] == 256;
}
