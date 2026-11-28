/*
 * XREFs of TcpEnumerateBasicConnections @ 0x14010C160
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnumerateConnectionType @ 0x14010C1A0 (TcpEnumerateConnectionType.c)
 */

__int64 __fastcall TcpEnumerateBasicConnections(__int64 a1)
{
  return TcpEnumerateConnectionType(a1, 0LL);
}
