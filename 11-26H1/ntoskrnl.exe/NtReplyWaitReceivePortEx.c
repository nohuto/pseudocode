/*
 * XREFs of NtReplyWaitReceivePortEx
 * Callers:
 *     DifNtReplyWaitReceivePortExWrapper
 *     NtReplyWaitReceivePort
 * Callees:
 *     AlpcpProbeForWriteMessageHeader
 *     AlpcpReceiveLegacyMessage
 *     AlpcpReplyLegacySynchronousRequest
 *     AlpcpSendMessage
 *     AlpcpSignal
 *     KeLeaveCriticalRegion
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtReplyWaitReceivePortEx(
        HANDLE PortHandle,
        PVOID *PortContext,
        PPORT_MESSAGE ReplyMessage,
        PPORT_MESSAGE ReceiveMessage,
        PLARGE_INTEGER Timeout)
{
  struct _KTHREAD *v9; // rax
  KPROCESSOR_MODE PreviousMode; // r14
  NTSTATUS v11; // ebx
  __int64 v12; // r9
  PVOID v13; // rdi
  __int64 v14; // r9
  struct _KTHREAD *CurrentThread; // rax
  bool v18; // zf
  int v19; // eax
  PVOID Object; // [rsp+38h] [rbp-80h] BYREF
  __int64 v21[4]; // [rsp+40h] [rbp-78h] BYREF
  PVOID v22; // [rsp+60h] [rbp-58h]
  __int64 v23; // [rsp+68h] [rbp-50h]
  signed __int32 v24[18]; // [rsp+70h] [rbp-48h] BYREF

  if ( AlpcDisableLpcEmulation )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    KeLeaveCriticalRegion();
    return STATUS_NOT_SUPPORTED;
  }
  else
  {
    memset_0(v21, 0, 0x40uLL);
    v9 = KeGetCurrentThread();
    --v9->KernelApcDisable;
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( PreviousMode )
    {
      AlpcpProbeForWriteMessageHeader((unsigned __int64)ReceiveMessage, 0);
    }
    Object = 0LL;
    v11 = ObReferenceObjectByHandle(PortHandle, 1u, AlpcPortObjectType, PreviousMode, &Object, 0LL);
    if ( v11 >= 0 )
    {
      v13 = Object;
      v21[0] = (__int64)Object;
      v24[0] = 0;
      if ( !ReplyMessage )
      {
        goto LABEL_6;
      }
      v18 = (*((_DWORD *)Object + 104) & 0x2000) == 0;
      v22 = 0LL;
      v21[3] = 0LL;
      v23 = 0LL;
      if ( v18 )
      {
        v24[0] = 65541;
        v19 = AlpcpSendMessage((__int64)v21, ReplyMessage, 0LL, PreviousMode);
      }
      else
      {
        v24[0] = 4;
        v19 = AlpcpReplyLegacySynchronousRequest(v21, (__m128i *)ReplyMessage, PreviousMode, v12);
      }
      v11 = v19;
      if ( v19 < 0 )
      {
        ObfDereferenceObject(v13);
        if ( v11 == STATUS_REQUEST_CANCELED )
        {
          v11 = STATUS_PORT_DISCONNECTED;
        }
      }
      else
      {
LABEL_6:
        v11 = AlpcpReceiveLegacyMessage(
                v21,
                (unsigned __int64)ReceiveMessage,
                (__int64)Timeout,
                (_RTL_BALANCED_NODE *)PortContext);
        if ( _bittestandreset(v24, 2u) )
        {
          AlpcpSignal((__int64)v21, 0, (v24[0] & 0x400000) != 0, v14);
          if ( v22 )
          {
            ObfDereferenceObject(v22);
          }
        }
        ObfDereferenceObject(v13);
      }
    }
    KeLeaveCriticalRegion();
    return v11;
  }
}
