/*
 * XREFs of NtListenPort
 * Callers:
 *     DifNtListenPortWrapper
 * Callees:
 *     KeLeaveCriticalRegion
 *     NtReplyWaitReceivePort
 *     RtlReadUShortFromUser
 */

NTSTATUS NtListenPort(HANDLE PortHandle, PPORT_MESSAGE ConnectionRequest)
{
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v6; // ebx

  if ( AlpcDisableLpcEmulation )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    KeLeaveCriticalRegion();
    return STATUS_NOT_SUPPORTED;
  }
  else
  {
    do
    {
      v6 = NtReplyWaitReceivePort(PortHandle, 0LL, 0LL, ConnectionRequest);
    }
    while ( !v6 && (RtlReadUShortFromUser((unsigned __int16 *)&ConnectionRequest->u2) & 0x7FFF) != 0xA );
    return v6;
  }
}
