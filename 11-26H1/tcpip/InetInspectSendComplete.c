/*
 * XREFs of InetInspectSendComplete @ 0x14010D560
 * Callers:
 *     <none>
 * Callees:
 *     TcpInspectCompleteTcbSend @ 0x14010D590 (TcpInspectCompleteTcbSend.c)
 */

__int64 __fastcall InetInspectSendComplete(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  return TcpInspectCompleteTcbSend(a2, a3, a4);
}
