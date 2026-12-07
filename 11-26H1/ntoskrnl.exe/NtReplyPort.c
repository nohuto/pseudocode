/*
 * XREFs of NtReplyPort
 * Callers:
 *     DifNtReplyPortWrapper
 * Callees:
 *     AlpcpReplyLegacySynchronousRequest
 *     AlpcpSendMessage
 *     KeLeaveCriticalRegion
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtReplyPort(HANDLE PortHandle, PPORT_MESSAGE ReplyMessage)
{
  struct _KTHREAD *v4; // rax
  NTSTATUS v5; // ebx
  __int64 v6; // r9
  PVOID v8; // rdi
  struct _KTHREAD *CurrentThread; // rax
  __int64 v10[6]; // [rsp+30h] [rbp-48h] BYREF
  int v11; // [rsp+60h] [rbp-18h]
  PVOID Object; // [rsp+90h] [rbp+18h] BYREF

  if ( AlpcDisableLpcEmulation )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v5 = STATUS_NOT_SUPPORTED;
  }
  else
  {
    memset_0(v10, 0, 0x40uLL);
    v4 = KeGetCurrentThread();
    --v4->KernelApcDisable;
    Object = 0LL;
    v5 = ObReferenceObjectByHandle(PortHandle, 1u, AlpcPortObjectType, KeGetCurrentThread()->PreviousMode, &Object, 0LL);
    if ( v5 >= 0 )
    {
      v8 = Object;
      v10[0] = (__int64)Object;
      v11 = 0;
      if ( (*((_DWORD *)Object + 104) & 0x2000) != 0 )
      {
        v5 = AlpcpReplyLegacySynchronousRequest(v10, (__m128i *)ReplyMessage, KeGetCurrentThread()->PreviousMode, v6);
      }
      else
      {
        v11 = 65537;
        v5 = AlpcpSendMessage((__int64)v10, ReplyMessage, 0LL, KeGetCurrentThread()->PreviousMode);
        if ( v5 == STATUS_REQUEST_CANCELED )
        {
          v5 = STATUS_PORT_DISCONNECTED;
        }
      }
      ObfDereferenceObject(v8);
    }
  }
  KeLeaveCriticalRegion();
  return v5;
}
