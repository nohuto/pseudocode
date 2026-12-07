/*
 * XREFs of NtReplyWaitReplyPort
 * Callers:
 *     DifNtReplyWaitReplyPortWrapper
 * Callees:
 *     AlpcpProbeForWriteMessageHeader
 *     AlpcpProcessSynchronousRequest
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtReplyWaitReplyPort(HANDLE PortHandle, PPORT_MESSAGE ReplyMessage)
{
  struct _KTHREAD *CurrentThread; // r8
  bool v4; // zf
  KPROCESSOR_MODE PreviousMode; // r15
  NTSTATUS v7; // ebx
  PVOID v8; // rsi
  PVOID Object; // [rsp+A0h] [rbp+18h] BYREF

  CurrentThread = KeGetCurrentThread();
  v4 = AlpcDisableLpcEmulation == 0;
  --CurrentThread->KernelApcDisable;
  if ( v4 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    Object = 0LL;
    v7 = ObReferenceObjectByHandle(PortHandle, 1u, AlpcPortObjectType, PreviousMode, &Object, 0LL);
    v8 = Object;
    if ( v7 >= 0 )
    {
      if ( (*((_DWORD *)Object + 104) & 6) == 2 )
      {
        v7 = STATUS_INVALID_PARAMETER;
      }
      else
      {
        if ( PreviousMode )
        {
          AlpcpProbeForWriteMessageHeader((unsigned __int64)ReplyMessage, 0);
        }
        v7 = AlpcpProcessSynchronousRequest(
               v8,
               131073,
               (ULONG_PTR)ReplyMessage,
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
    }
    if ( v8 )
    {
      ObfDereferenceObject(v8);
    }
    KeLeaveCriticalRegion();
    return v7;
  }
  else
  {
    KeLeaveCriticalRegion();
    return STATUS_NOT_SUPPORTED;
  }
}
