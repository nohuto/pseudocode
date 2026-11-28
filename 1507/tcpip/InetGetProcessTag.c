/*
 * XREFs of InetGetProcessTag @ 0x1C0022BF4
 * Callers:
 *     UdpTlProviderEndpoint @ 0x1C0020FC0 (UdpTlProviderEndpoint.c)
 *     TcpTlProviderEndpoint @ 0x1C00212E0 (TcpTlProviderEndpoint.c)
 *     TcpCreateAndConnectTcb @ 0x1C00311D4 (TcpCreateAndConnectTcb.c)
 *     TcpCreateListener @ 0x1C0058C44 (TcpCreateListener.c)
 *     UdpCreateEndpoint @ 0x1C0132584 (UdpCreateEndpoint.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall InetGetProcessTag(__int64 a1, struct _KTHREAD *a2)
{
  __int64 CurrentProcess; // rax
  struct _KPROCESS *v5; // rsi
  struct _KTHREAD *CurrentThread; // rbx
  BOOLEAN v7; // cl
  _NT_TIB *Self; // rax

  if ( KeGetCurrentIrql() )
    return 0LL;
  CurrentProcess = PsGetCurrentProcess(a1);
  v5 = (struct _KPROCESS *)CurrentProcess;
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
  if ( PsIsSystemThread(CurrentThread) || PsGetThreadProcess(CurrentThread) != v5 )
    return 0LL;
  v7 = IoIs32bitProcess(0LL);
  Self = KeGetPcr()->NtTib.Self;
  if ( v7 )
    return (PVOID)Self[216].Version;
  else
    return Self[105].ArbitraryUserPointer;
}
