/*
 * XREFs of IpSecAhProcessData
 * Callers:
 *     IppAhProcessPacket
 *     Ipv4pDeferredAuthenticateIpv4Header
 *     Ipv6pDeferredAuthenticateIpv6Header
 *     Ipv6pDeferredAuthenticateOptions
 *     Ipv6pDeferredAuthenticateRoutingHeader
 * Callees:
 *     IPSecAhProcessDataInbound
 *     IPSecAhProcessDataOutbound
 *     IpSecGetSecurityContext
 *     WfpErrorToNtStatus
 */

__int64 __fastcall IpSecAhProcessData(__int64 a1, UCHAR *a2, ULONG a3)
{
  __int64 result; // rax

  if ( (*(_DWORD *)IpSecGetSecurityContext(a1) & 1) != 0 )
  {
    result = IPSecAhProcessDataInbound(a1, a2, a3);
  }
  else
  {
    result = IPSecAhProcessDataOutbound(a1, a2, a3);
  }
  if ( result )
  {
    return WfpErrorToNtStatus(result);
  }
  return result;
}
