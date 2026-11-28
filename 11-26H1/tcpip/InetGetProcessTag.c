/*
 * XREFs of InetGetProcessTag @ 0x1400F1090
 * Callers:
 *     UdpCreateEndpoint @ 0x1400F0D28 (UdpCreateEndpoint.c)
 *     TcpCreateEndpoint @ 0x140102050 (TcpCreateEndpoint.c)
 *     TcpCreateAndConnectTcb @ 0x1401116B0 (TcpCreateAndConnectTcb.c)
 *     TcpCreateListener @ 0x140125A08 (TcpCreateListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetGetProcessTag(__int64 a1, struct _KTHREAD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 CurrentProcess; // rax
  struct _KPROCESS *v9; // rsi
  struct _KTHREAD *CurrentThread; // rbx
  __int64 ThreadTeb; // rdi

  if ( KeGetCurrentIrql() )
    return 0LL;
  CurrentProcess = PsGetCurrentProcess(v5, v4, v6, v7);
  v9 = (struct _KPROCESS *)CurrentProcess;
  if ( a1 )
  {
    if ( a1 != CurrentProcess )
      return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  if ( a2 )
  {
    if ( a2 != CurrentThread )
      return 0LL;
  }
  ThreadTeb = PsGetThreadTeb(CurrentThread);
  if ( !ThreadTeb || PsGetThreadProcess(CurrentThread) != v9 )
    return 0LL;
  if ( IoIs32bitProcess(0LL) )
    return *(unsigned int *)(ThreadTeb + 12128);
  return *(_QWORD *)(ThreadTeb + 5920);
}
