/*
 * XREFs of TcpEnumerateListeningConnections @ 0x14010C140
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnumerateConnectionType @ 0x14010C1A0 (TcpEnumerateConnectionType.c)
 */

__int64 __fastcall TcpEnumerateListeningConnections(__int64 a1)
{
  return TcpEnumerateConnectionType(a1, 1LL);
}
