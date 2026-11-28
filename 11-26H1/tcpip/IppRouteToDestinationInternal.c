/*
 * XREFs of IppRouteToDestinationInternal @ 0x140129BB4
 * Callers:
 *     IppRedirectPath @ 0x140082390 (IppRedirectPath.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1401A32C8 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1401A35EC (Ipv4pHandleTimestampRequest.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1401A4A90 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     IppGetScopeId @ 0x14001A4E0 (IppGetScopeId.c)
 *     IppRouteToDestination @ 0x14005A620 (IppRouteToDestination.c)
 */

__int64 __fastcall IppRouteToDestinationInternal(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4, __int64 a5)
{
  unsigned int ScopeId; // eax

  ScopeId = IppGetScopeId(a3, a2);
  return IppRouteToDestination(a1, a2, ScopeId, (__int64)a3, a4, a5);
}
