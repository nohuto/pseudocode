/*
 * XREFs of InetInspectInjectSend @ 0x14004F7F0
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnqueueTcbSend @ 0x140050E70 (TcpEnqueueTcbSend.c)
 */

__int64 __fastcall InetInspectInjectSend(__int64 a1, KSPIN_LOCK *a2)
{
  return TcpEnqueueTcbSend(a2, 0, 0);
}
