/*
 * XREFs of IppFindAddressInScope @ 0x14008E4C0
 * Callers:
 *     UdpSendMessages @ 0x140056760 (UdpSendMessages.c)
 *     IppGetAllBestRouteParameters @ 0x14005E680 (IppGetAllBestRouteParameters.c)
 *     InetValidateLocalAddressAf @ 0x1400839D0 (InetValidateLocalAddressAf.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x1400984E4 (IppGetInterfaceIndexFromSocketOption.c)
 *     IpNlpValidateLocalAddress @ 0x1400FD3C0 (IpNlpValidateLocalAddress.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x14011B8F4 (IppProcessPhysicalInterfaceRequest.c)
 *     IpInvalidatePathCachedInformation @ 0x14018B1D0 (IpInvalidatePathCachedInformation.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppFindAddressInScopeEx @ 0x14008E4F0 (IppFindAddressInScopeEx.c)
 */

__int64 __fastcall IppFindAddressInScope(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = IppFindAddressInScopeEx(a1, a2, a3);
  if ( result && *(_DWORD *)(result + 24) == 1 && *(int *)(result + 104) < 3 )
  {
    IppDereferenceLocalAddress(result);
    return 0LL;
  }
  return result;
}
