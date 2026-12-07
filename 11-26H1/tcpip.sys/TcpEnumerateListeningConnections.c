/*
 * XREFs of TcpEnumerateListeningConnections
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnumerateConnectionType
 */

__int64 __fastcall TcpEnumerateListeningConnections(__int64 a1)
{
  return TcpEnumerateConnectionType(a1, 1);
}
