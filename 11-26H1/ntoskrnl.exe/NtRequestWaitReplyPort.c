/*
 * XREFs of NtRequestWaitReplyPort
 * Callers:
 *     DifNtRequestWaitReplyPortWrapper
 * Callees:
 *     AlpcpProbeForWriteMessageHeader
 *     AlpcpProcessSynchronousRequest
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtRequestWaitReplyPort(HANDLE PortHandle, PPORT_MESSAGE RequestMessage, PPORT_MESSAGE ReplyMessage)
{
  struct _KTHREAD *CurrentThread; // rax
  KPROCESSOR_MODE PreviousMode; // r14
  NTSTATUS v7; // ebx
  PVOID v8; // rsi
  PVOID Object; // [rsp+98h] [rbp+20h] BYREF

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  v7 = ObReferenceObjectByHandle(PortHandle, 1u, AlpcPortObjectType, PreviousMode, &Object, 0LL);
  v8 = Object;
  if ( v7 >= 0 )
  {
    if ( PreviousMode )
    {
      AlpcpProbeForWriteMessageHeader((unsigned __int64)ReplyMessage, 0);
    }
    v7 = AlpcpProcessSynchronousRequest(
           v8,
           0x20000,
           (ULONG_PTR)RequestMessage,
           0LL,
           (char *)ReplyMessage,
           0LL,
           0LL,
           0LL,
           PreviousMode);
    if ( v7 == STATUS_REQUEST_CANCELED )
    {
      v7 = STATUS_PORT_DISCONNECTED;
    }
    if ( v7 == STATUS_MESSAGE_LOST )
    {
      v7 = STATUS_LPC_REPLY_LOST;
    }
  }
  if ( v8 )
  {
    ObfDereferenceObject(v8);
  }
  KeLeaveCriticalRegion();
  return v7;
}
