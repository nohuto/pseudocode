/*
 * XREFs of IppRouteToDestinationInternal @ 0x1C016503C
 * Callers:
 *     IppRedirectPath @ 0x1C0164D40 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C01651B0 (IppSendRedirect.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0178360 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01790B4 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1C01793C8 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01797C4 (Ipv4pHandleTimestampRequest.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C017ED14 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppGetScopeId @ 0x1C0082EF4 (IppGetScopeId.c)
 *     IppRouteToDestination @ 0x1C015D2C4 (IppRouteToDestination.c)
 */

__int64 __fastcall IppRouteToDestinationInternal(__int64 a1, _DWORD *a2, _DWORD *a3, __int64 a4, __int64 *a5)
{
  unsigned int ScopeId; // eax
  int v11; // [rsp+28h] [rbp-30h]
  __int64 v12; // [rsp+30h] [rbp-28h]
  __int64 v13; // [rsp+38h] [rbp-20h]

  ScopeId = IppGetScopeId(a3, (__int64)a2);
  return IppRouteToDestination(a1, a2, ScopeId, (__int64)a3, a4, v11, v12, v13, a5);
}
