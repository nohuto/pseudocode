/*
 * XREFs of NtAlpcOpenSenderThread
 * Callers:
 *     DifNtAlpcOpenSenderThreadWrapper
 * Callees:
 *     AlpcpLookupMessage
 *     AlpcpProbeAndCaptureMessageHeader
 *     AlpcpUnlockMessage
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PsOpenThread
 *     PsReferenceSiloContext
 *     RtlCopyFromUser
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtAlpcOpenSenderThread(
        PHANDLE ThreadHandle,
        HANDLE PortHandle,
        PPORT_MESSAGE PortMessage,
        ULONG Flags,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes)
{
  struct _KTHREAD *CurrentThread; // rax
  KPROCESSOR_MODE PreviousMode; // r14
  NTSTATUS v11; // ebx
  __int64 v12; // r9
  PVOID v13; // rdi
  __int64 ULong64FromUser; // rax
  ULONG_PTR v15; // rbx
  _QWORD *v16; // rsi
  __int64 v17; // rax
  PVOID Object; // [rsp+38h] [rbp-B0h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+48h] [rbp-A0h] BYREF
  HANDLE v21; // [rsp+50h] [rbp-98h] BYREF
  __int128 v22; // [rsp+58h] [rbp-90h] BYREF
  __int128 v23; // [rsp+68h] [rbp-80h]
  unsigned __int64 ClientViewSize; // [rsp+78h] [rbp-70h]
  OBJECT_ATTRIBUTES Destination[2]; // [rsp+80h] [rbp-68h] BYREF

  v22 = 0LL;
  v23 = 0LL;
  ClientViewSize = 0LL;
  memset(Destination, 0, 44);
  v21 = 0LL;
  BugCheckParameter2 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  v11 = ObReferenceObjectByHandle(PortHandle, 0x20000u, AlpcPortObjectType, PreviousMode, &Object, 0LL);
  if ( v11 >= 0 )
  {
    v13 = Object;
    if ( PreviousMode )
    {
      ULong64FromUser = RtlReadULong64FromUser((__int64)ThreadHandle);
      RtlWriteULong64ToUser(ThreadHandle, ULong64FromUser);
      AlpcpProbeAndCaptureMessageHeader(PortMessage, &v22, Flags);
      RtlCopyFromUser(Destination, ObjectAttributes, 0x30uLL);
    }
    else
    {
      v22 = *(_OWORD *)&PortMessage->u1.s1.DataLength;
      v23 = *(__int128 *)((char *)&PortMessage->8 + 8);
      ClientViewSize = PortMessage->ClientViewSize;
      Destination[0] = *ObjectAttributes;
    }
    v11 = AlpcpLookupMessage((__int64)v13, SDWORD2(v23), ClientViewSize, v12, &BugCheckParameter2);
    if ( v11 < 0 )
    {
      ObfDereferenceObject(v13);
    }
    else
    {
      v15 = BugCheckParameter2;
      if ( (*(_DWORD *)(BugCheckParameter2 + 40) & 0x80u) != 0 )
      {
        AlpcpUnlockMessage(BugCheckParameter2);
        ObfDereferenceObject(v13);
        v11 = STATUS_REQUEST_CANCELED;
      }
      else
      {
        v16 = *(_QWORD **)(BugCheckParameter2 + 32);
        if ( !v16 )
        {
          goto LABEL_16;
        }
        v17 = v16[161] - *((_QWORD *)&v22 + 1);
        if ( !v17 )
        {
          v17 = v16[162] - v23;
        }
        if ( v17 )
        {
LABEL_16:
          AlpcpUnlockMessage(BugCheckParameter2);
          ObfDereferenceObject(v13);
          v11 = STATUS_ACCESS_DENIED;
        }
        else
        {
          PsReferenceSiloContext(v16);
          AlpcpUnlockMessage(v15);
          v11 = PsOpenThread(&v21, DesiredAccess, (__int64)Destination, (__int128 *)((char *)&v22 + 8), 0, PreviousMode);
          ObfDereferenceObject(v16);
          ObfDereferenceObject(v13);
          if ( v11 >= 0 )
          {
            if ( PreviousMode )
            {
              RtlWriteULong64ToUser(ThreadHandle, (__int64)v21);
            }
            else
            {
              *ThreadHandle = v21;
            }
          }
        }
      }
    }
  }
  KeLeaveCriticalRegion();
  return v11;
}
