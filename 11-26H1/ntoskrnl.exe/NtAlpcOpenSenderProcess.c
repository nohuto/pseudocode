/*
 * XREFs of NtAlpcOpenSenderProcess
 * Callers:
 *     DifNtAlpcOpenSenderProcessWrapper
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpLookupMessage
 *     AlpcpProbeAndCaptureMessageHeader
 *     AlpcpUnlockMessage
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     PsOpenProcess
 *     RtlCopyFromUser
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtAlpcOpenSenderProcess(
        PHANDLE ProcessHandle,
        HANDLE PortHandle,
        PPORT_MESSAGE PortMessage,
        ULONG Flags,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes)
{
  struct _KTHREAD *CurrentThread; // rax
  KPROCESSOR_MODE PreviousMode; // r13
  NTSTATUS v11; // ebx
  __int64 v12; // r9
  PVOID v13; // rsi
  __int64 ULong64FromUser; // rax
  struct _KLOCK_ENTRIES *v15; // r9
  ULONG_PTR v16; // rdi
  _QWORD *v17; // rcx
  __int64 v18; // rax
  _QWORD *v19; // r14
  __int64 v21; // r14
  unsigned __int64 *v22; // rbx
  void *v23; // rdx
  AutoBoost *v24; // r15
  signed __int64 v25; // r8
  PVOID Object; // [rsp+38h] [rbp-B0h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+48h] [rbp-A0h] BYREF
  HANDLE v28; // [rsp+50h] [rbp-98h] BYREF
  __int128 v29; // [rsp+58h] [rbp-90h] BYREF
  __int128 v30; // [rsp+68h] [rbp-80h]
  unsigned __int64 ClientViewSize; // [rsp+78h] [rbp-70h]
  OBJECT_ATTRIBUTES Destination[2]; // [rsp+80h] [rbp-68h] BYREF

  v29 = 0LL;
  v30 = 0LL;
  ClientViewSize = 0LL;
  memset(Destination, 0, 44);
  v28 = 0LL;
  BugCheckParameter2 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  v11 = ObReferenceObjectByHandle(PortHandle, 0x20000u, AlpcPortObjectType, PreviousMode, &Object, 0LL);
  if ( v11 < 0 )
  {
    goto LABEL_12;
  }
  v13 = Object;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)ProcessHandle);
    RtlWriteULong64ToUser(ProcessHandle, ULong64FromUser);
    AlpcpProbeAndCaptureMessageHeader(PortMessage, &v29, Flags);
    RtlCopyFromUser(Destination, ObjectAttributes, 0x30uLL);
  }
  else
  {
    v29 = *(_OWORD *)&PortMessage->u1.s1.DataLength;
    v30 = *(__int128 *)((char *)&PortMessage->8 + 8);
    ClientViewSize = PortMessage->ClientViewSize;
    Destination[0] = *ObjectAttributes;
  }
  v11 = AlpcpLookupMessage((__int64)v13, SDWORD2(v30), ClientViewSize, v12, &BugCheckParameter2);
  if ( v11 < 0 )
  {
    ObfDereferenceObject(v13);
    goto LABEL_12;
  }
  v16 = BugCheckParameter2;
  if ( (*(_DWORD *)(BugCheckParameter2 + 40) & 0x80u) != 0 )
  {
    AlpcpUnlockMessage(BugCheckParameter2);
    ObfDereferenceObject(v13);
    v11 = STATUS_REQUEST_CANCELED;
    goto LABEL_12;
  }
  v17 = *(_QWORD **)(BugCheckParameter2 + 32);
  if ( v17 )
  {
    v18 = v17[161] - *((_QWORD *)&v29 + 1);
    if ( !v18 )
    {
      v18 = v17[162] - v30;
    }
    if ( v18 )
    {
      AlpcpUnlockMessage(BugCheckParameter2);
      ObfDereferenceObject(v13);
      v11 = STATUS_INVALID_CID;
      goto LABEL_12;
    }
    v19 = (_QWORD *)v17[68];
    ObfReferenceObjectWithTag(v19, 'cplA');
    goto LABEL_11;
  }
  v21 = *(_QWORD *)(BugCheckParameter2 + 24);
  if ( !v21 )
  {
LABEL_34:
    AlpcpUnlockMessage(v16);
    ObfDereferenceObject(v13);
    v11 = STATUS_ACCESS_DENIED;
    goto LABEL_12;
  }
  v22 = (unsigned __int64 *)(v21 + 352);
  v24 = (AutoBoost *)KeAbPreAcquire(v21 + 352, 0LL, 0LL, v15);
  v25 = 17LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v21 + 352), 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((unsigned __int64 *)(v21 + 352), 0, v24, (struct _KLOCK_ENTRIES *)(v21 + 352));
    v25 = 17LL;
  }
  if ( v24 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v24, v23);
    }
    else
    {
      *((_BYTE *)v24 + 10) = 1;
    }
  }
  if ( (*(_DWORD *)(v21 + 416) & 0x40) == 0 )
  {
    v19 = *(_QWORD **)(v21 + 24);
    if ( v19[58] == *((_QWORD *)&v29 + 1) )
    {
      ObfReferenceObjectWithTag(v19, 'cplA');
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v22, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(v22);
      }
      KeAbPostRelease((ULONG_PTR)v22);
LABEL_11:
      AlpcpUnlockMessage(v16);
      *(_QWORD *)&v30 = 0LL;
      v11 = PsOpenProcess(&v28, DesiredAccess, (__int64)Destination, (__int128 *)((char *)&v29 + 8), 0, PreviousMode);
      ObfDereferenceObjectWithTag(v19, 'cplA');
      ObfDereferenceObject(v13);
      if ( v11 >= 0 )
      {
        if ( PreviousMode )
        {
          RtlWriteULong64ToUser(ProcessHandle, (__int64)v28);
        }
        else
        {
          *ProcessHandle = v28;
        }
      }
      goto LABEL_12;
    }
    if ( v25 != _InterlockedCompareExchange64((volatile signed __int64 *)v22, 0LL, v25) )
    {
      ExfReleasePushLockShared(v22);
    }
    KeAbPostRelease((ULONG_PTR)v22);
    goto LABEL_34;
  }
  if ( v25 != _InterlockedCompareExchange64((volatile signed __int64 *)v22, 0LL, v25) )
  {
    ExfReleasePushLockShared((unsigned __int64 *)(v21 + 352));
  }
  KeAbPostRelease(v21 + 352);
  AlpcpUnlockMessage(v16);
  ObfDereferenceObject(v13);
  v11 = STATUS_PORT_DISCONNECTED;
LABEL_12:
  KeLeaveCriticalRegion();
  return v11;
}
