/*
 * XREFs of InetInspectFirewallSystemPort @ 0x140156BF4
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x140065210 (TcpSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x14008443C (TcpSetSockOptListener.c)
 *     UdpSetSockOptEndpoint @ 0x14009E800 (UdpSetSockOptEndpoint.c)
 *     RawSetSockOptEndpoint @ 0x1400E3DF8 (RawSetSockOptEndpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetInspectFirewallSystemPort(__int64 a1, _DWORD *a2, __int64 a3)
{
  __int64 result; // rax

  if ( !a2 || a3 != 4 || *a2 != 1 )
    return 3221225485LL;
  result = 0LL;
  *(_DWORD *)(a1 + 508) |= 1u;
  _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x2000u);
  return result;
}
