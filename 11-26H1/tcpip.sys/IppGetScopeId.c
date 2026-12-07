/*
 * XREFs of IppGetScopeId
 * Callers:
 *     Icmpv4HandleRouterAdvertisement
 *     Icmpv4HandleRouterSolicitation
 *     Icmpv6pHandleEchoRequest
 *     IpIpsProviderQueryAddressInformation
 *     IpIpsProviderSendIcmpError
 *     IppAllocatePathUnderLock
 *     IppCommitSetAllMfeParameters
 *     IppCreateLocalAddress
 *     IppDiscardReceivedPackets
 *     IppGetForwardInjectionParameters
 *     IppNotifyAddressChangeAtPassive
 *     IppRedirectPath
 *     IppRouteToDestinationInternal
 *     IppSendError
 *     IppSendRedirect
 *     IppValidatePathUnderLock
 *     IppValidateSetAllLocalAddressParameters
 *     Ipv4GetAllPathParameters
 *     Ipv4pHandleEchoRequest
 *     Ipv4pUpdatePathMtu
 *     Ipv4SetAllPathParameters
 *     Ipv6GetAllPathParameters
 *     Ipv6pUpdatePathMtu
 *     Ipv6pValidateNetBuffer
 *     Ipv6SetAllPathParameters
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall IppGetScopeId(_DWORD *a1, __int64 a2)
{
  int v3; // edx
  __int64 v4; // rax
  int v5; // edx

  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 168LL))(a2);
  v4 = v3 & 0xF;
  v5 = v3 << 28;
  if ( (unsigned int)v4 <= 1 )
  {
    return v5 | a1[2] & 0xFFFFFFFu;
  }
  if ( (unsigned int)v4 >= 0xE )
  {
    return v5 | **(_DWORD **)a1 & 0xFFFFFFFu;
  }
  return v5 | a1[v4 + 192] & 0xFFFFFFFu;
}
