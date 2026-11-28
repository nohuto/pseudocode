/*
 * XREFs of WfpOptionalInitializeEndpoint @ 0x1400C2B90
 * Callers:
 *     TcpDisconnectTcb @ 0x1400C2280 (TcpDisconnectTcb.c)
 *     InetInspectRemoteDisconnect @ 0x1400C2AC4 (InetInspectRemoteDisconnect.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x140010F50 (InitializeEndpointContextFromParentContext.c)
 */

__int64 __fastcall WfpOptionalInitializeEndpoint(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 48) & 0x200) != 0 )
    return 0LL;
  else
    return InitializeEndpointContextFromParentContext((unsigned __int16 *)a1);
}
