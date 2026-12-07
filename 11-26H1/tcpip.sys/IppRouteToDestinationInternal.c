/*
 * XREFs of IppRouteToDestinationInternal
 * Callers:
 *     IppRedirectPath
 *     Ipv4pHandleAddressMaskRequest
 *     Ipv4pHandleTimestampRequest
 *     Ipv4pReceiveRoutingHeader
 * Callees:
 *     IppGetScopeId
 *     IppRouteToDestination
 */

__int64 __fastcall IppRouteToDestinationInternal(__int64 a1, void *a2, _LIST_ENTRY *a3, __int64 a4, _QWORD *a5)
{
  unsigned int ScopeId; // eax

  ScopeId = IppGetScopeId(a3, (__int64)a2);
  return IppRouteToDestination(a1, a2, ScopeId, a3, a4, a5);
}
