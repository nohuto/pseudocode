/*
 * XREFs of WfpOptionalInitializeEndpoint
 * Callers:
 *     InetInspectRemoteDisconnect
 *     TcpDisconnectTcb
 * Callees:
 *     InitializeEndpointContextFromParentContext
 */

__int64 __fastcall WfpOptionalInitializeEndpoint(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 48) & 0x200) != 0 )
  {
    return 0LL;
  }
  else
  {
    return InitializeEndpointContextFromParentContext((PKSPIN_LOCK)a1);
  }
}
