/*
 * XREFs of InetInspectInjectDisconnect @ 0x1401236E0
 * Callers:
 *     <none>
 * Callees:
 *     TcpDisconnectTcb @ 0x1400C2280 (TcpDisconnectTcb.c)
 */

__int64 __fastcall InetInspectInjectDisconnect(__int64 a1, KSPIN_LOCK *a2, __int64 a3)
{
  return TcpDisconnectTcb(a2, a3, 1);
}
