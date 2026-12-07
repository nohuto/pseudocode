/*
 * XREFs of TcpEnumerateBoundConnections
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnumerateConnectionType
 */

__int64 __fastcall TcpEnumerateBoundConnections(__int64 a1)
{
  return TcpEnumerateConnectionType(a1, 3);
}
