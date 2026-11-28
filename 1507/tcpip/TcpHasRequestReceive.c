/*
 * XREFs of TcpHasRequestReceive @ 0x1C006C45C
 * Callers:
 *     TcpDeliverFinToClient @ 0x1C006C368 (TcpDeliverFinToClient.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00B1608 (TcpShutdownLoopbackTcb.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C0121794 (TcpDeliverLoopbackFinToClient.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpHasRequestReceive(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = 0LL;
  if ( *(_QWORD *)(a1 + 352) )
    return 1LL;
  v2 = *(_QWORD *)(a1 + 448);
  if ( v2 )
  {
    if ( *(_QWORD *)(v2 + 8) )
      return 1LL;
  }
  return result;
}
