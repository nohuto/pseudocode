/*
 * XREFs of NtAcceptConnectPort
 * Callers:
 *     DifNtAcceptConnectPortWrapper
 * Callees:
 *     AlpcpAcceptConnectPort
 *     KeLeaveCriticalRegion
 */

NTSTATUS NtAcceptConnectPort(
        PHANDLE PortHandle,
        PVOID PortContext,
        PPORT_MESSAGE ConnectionRequest,
        BOOLEAN AcceptConnection,
        PPORT_VIEW ServerView,
        PREMOTE_PORT_VIEW ClientView)
{
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v7; // ebx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v7 = AlpcpAcceptConnectPort(
         PortHandle,
         0,
         0LL,
         0LL,
         0LL,
         PortContext,
         (__int128 *)&ConnectionRequest->u1.s1.DataLength,
         0LL,
         AcceptConnection,
         ServerView,
         ClientView,
         1);
  KeLeaveCriticalRegion();
  if ( v7 == STATUS_REQUEST_CANCELED )
  {
    return STATUS_INVALID_CID;
  }
  return v7;
}
