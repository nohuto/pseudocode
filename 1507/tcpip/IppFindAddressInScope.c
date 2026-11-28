/*
 * XREFs of IppFindAddressInScope @ 0x1C0081858
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x1C003AD84 (IppGetAllBestRouteParameters.c)
 *     IpNlpSetSessionInfo @ 0x1C0049900 (IpNlpSetSessionInfo.c)
 *     IppFindNextHopAtDpc @ 0x1C004FDE0 (IppFindNextHopAtDpc.c)
 *     IpNlpValidateLocalAddress @ 0x1C0070310 (IpNlpValidateLocalAddress.c)
 *     IppFindLocalAddress @ 0x1C00817FC (IppFindLocalAddress.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C00865C8 (IppProcessPhysicalInterfaceRequest.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x1C00A294C (IppGetInterfaceIndexFromSocketOption.c)
 *     IpInvalidatePathCachedInformation @ 0x1C015B700 (IpInvalidatePathCachedInformation.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppFindAddressInScopeEx @ 0x1C008345C (IppFindAddressInScopeEx.c)
 */

__int64 IppFindAddressInScope()
{
  __int64 result; // rax

  result = IppFindAddressInScopeEx();
  if ( result && *(_DWORD *)(result + 24) == 1 && *(int *)(result + 104) < 3 )
  {
    IppDereferenceLocalAddress(result);
    return 0LL;
  }
  return result;
}
