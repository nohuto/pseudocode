/*
 * XREFs of InetInspectInjectSend @ 0x1C0118210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall InetInspectInjectSend(__int64 a1, unsigned __int16 *a2, __int64 a3)
{
  __int64 v4; // rdx

  v4 = a3;
  LOBYTE(a3) = 1;
  return TcpEnqueueTcbSend(a2, v4, a3, 0LL);
}
