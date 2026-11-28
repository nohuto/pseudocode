/*
 * XREFs of InetInspectInjectRemoteDisconnect @ 0x14002BFE0
 * Callers:
 *     <none>
 * Callees:
 *     TcpInjectFin @ 0x14002BFF8 (TcpInjectFin.c)
 */

__int64 __fastcall InetInspectInjectRemoteDisconnect(__int64 a1, KSPIN_LOCK *a2)
{
  return TcpInjectFin(a2);
}
