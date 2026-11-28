/*
 * XREFs of TcpEnumerateListeningConnections @ 0x1C0077C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpEnumerateListeningConnections(__int64 a1)
{
  return TcpEnumerateConnectionType(a1, 1LL);
}
