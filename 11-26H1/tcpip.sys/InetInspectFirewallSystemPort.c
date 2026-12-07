/*
 * XREFs of InetInspectFirewallSystemPort
 * Callers:
 *     RawSetSockOptEndpoint
 *     TcpSetSockOptEndpoint
 *     TcpSetSockOptListener
 *     UdpSetSockOptEndpoint
 * Callees:
 *     <none>
 */

__int64 __fastcall InetInspectFirewallSystemPort(__int64 a1, _DWORD *a2, __int64 a3)
{
  __int64 result; // rax

  if ( !a2 || a3 != 4 || *a2 != 1 )
  {
    return 3221225485LL;
  }
  result = 0LL;
  *(_DWORD *)(a1 + 508) |= 1u;
  _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x2000u);
  return result;
}
