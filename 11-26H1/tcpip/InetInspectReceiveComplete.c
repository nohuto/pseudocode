/*
 * XREFs of InetInspectReceiveComplete @ 0x140112880
 * Callers:
 *     <none>
 * Callees:
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 */

PVOID __fastcall InetInspectReceiveComplete(__int64 a1, __int64 a2)
{
  return TcpDereferenceTcb(a2);
}
