/*
 * XREFs of TcpEnumerateBoundConnections @ 0x14015F000
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnumerateConnectionType @ 0x14010C1A0 (TcpEnumerateConnectionType.c)
 */

__int64 __fastcall TcpEnumerateBoundConnections(__int64 a1)
{
  return TcpEnumerateConnectionType(a1, 3);
}
