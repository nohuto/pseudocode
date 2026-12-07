/*
 * XREFs of NtAlpcCancelMessage
 * Callers:
 *     DifNtAlpcCancelMessageWrapper
 *     SepRmCommandServerThread
 * Callees:
 *     __security_check_cookie
 *     AlpcpCancelMessage
 *     AlpcpLookupMessage
 *     AlpcpUnlockMessage
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

NTSTATUS NtAlpcCancelMessage(HANDLE PortHandle, ULONG Flags, PALPC_CONTEXT_ATTR MessageContext)
{
  struct _KTHREAD *CurrentThread; // rax
  KPROCESSOR_MODE PreviousMode; // bl
  NTSTATUS v7; // ebx
  __int64 v8; // r9
  _DWORD *v9; // rdi
  __int64 v11; // rax
  PVOID Object; // [rsp+38h] [rbp-70h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+40h] [rbp-68h] BYREF
  __int128 Destination; // [rsp+48h] [rbp-60h] BYREF
  __int128 v15; // [rsp+58h] [rbp-50h]
  _DWORD v16[6]; // [rsp+68h] [rbp-40h] BYREF

  Destination = 0LL;
  v15 = 0LL;
  BugCheckParameter2 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( (Flags & 0xFFFFFFF0) != 0 )
  {
    v7 = STATUS_INVALID_PARAMETER;
  }
  else
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( (Flags & 4) != 0 )
    {
      memset(v16, 0, 20);
      if ( PreviousMode )
      {
        RtlCopyFromUser(v16, MessageContext, 0x14uLL);
      }
      else
      {
        RtlCopyVolatileMemory(v16, MessageContext, 0x14uLL);
      }
      *(_QWORD *)((char *)&v15 + 4) = *(_QWORD *)&v16[3];
      *((_QWORD *)&Destination + 1) = v16[1];
    }
    else if ( PreviousMode )
    {
      RtlCopyFromUser(&Destination, MessageContext, 0x20uLL);
    }
    else
    {
      RtlCopyVolatileMemory(&Destination, MessageContext, 0x20uLL);
    }
    if ( DWORD1(v15) )
    {
      Object = 0LL;
      v7 = ObReferenceObjectByHandle(PortHandle, 1u, AlpcPortObjectType, PreviousMode, &Object, 0LL);
      if ( v7 >= 0 )
      {
        v9 = Object;
        v7 = AlpcpLookupMessage((__int64)Object, SDWORD1(v15), SDWORD2(v15), v8, &BugCheckParameter2);
        if ( v7 >= 0 )
        {
          if ( *(_QWORD *)(BugCheckParameter2 + 16) )
          {
            if ( (Flags & 8) == 0
              || ((v9[104] & 6) != 4
                ? (v11 = *(_QWORD *)(BugCheckParameter2 + 112))
                : (v11 = *(_QWORD *)(BugCheckParameter2 + 104)),
                  *((_QWORD *)&Destination + 1) == v11) )
            {
              if ( (*(_DWORD *)(BugCheckParameter2 + 40) & 0x80u) != 0 )
              {
                AlpcpUnlockMessage(BugCheckParameter2);
                v7 = STATUS_REQUEST_CANCELED;
              }
              else
              {
                v7 = AlpcpCancelMessage((__int64)v9, BugCheckParameter2, Flags);
              }
            }
            else
            {
              AlpcpUnlockMessage(BugCheckParameter2);
              v7 = STATUS_CONTEXT_MISMATCH;
            }
          }
          else
          {
            v7 = STATUS_INVALID_MESSAGE;
            AlpcpUnlockMessage(BugCheckParameter2);
          }
        }
        ObfDereferenceObject(v9);
      }
    }
    else
    {
      v7 = STATUS_MESSAGE_NOT_FOUND;
    }
  }
  KeLeaveCriticalRegion();
  return v7;
}
