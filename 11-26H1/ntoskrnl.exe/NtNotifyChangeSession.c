/*
 * XREFs of NtNotifyChangeSession
 * Callers:
 *     DifNtNotifyChangeSessionWrapper
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExNotifyCallback
 *     ExQueueWorkItem
 *     KeDelayExecutionThread
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     memmove
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlCopyFromUser
 */

NTSTATUS NtNotifyChangeSession(
        HANDLE SessionHandle,
        ULONG ChangeSequenceNumber,
        PLARGE_INTEGER ChangeTimeStamp,
        IO_SESSION_EVENT Event,
        IO_SESSION_STATE NewState,
        IO_SESSION_STATE PreviousState,
        PVOID Payload,
        ULONG PayloadSize)
{
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS result; // eax
  PVOID v13; // r13
  char *v14; // r14
  __int64 v15; // rdx
  ULONG v16; // ecx
  __int64 v17; // r8
  __int64 v18; // rax
  char v19; // r14
  _BYTE *v20; // rbx
  ULONG v21; // edx
  _BYTE *Pool2; // rax
  _BYTE *v23; // rax
  _WORK_QUEUE_ITEM *v24; // rax
  char v25; // [rsp+30h] [rbp-1B8h]
  KPROCESSOR_MODE NumberOfBytes_4; // [rsp+38h] [rbp-1B0h]
  unsigned __int16 NumberOfBytes_6; // [rsp+3Ah] [rbp-1AEh]
  NTSTATUS v28; // [rsp+3Ch] [rbp-1ACh]
  PVOID Object[2]; // [rsp+48h] [rbp-1A0h] BYREF
  IO_SESSION_EVENT v30; // [rsp+58h] [rbp-190h]
  PVOID v31; // [rsp+60h] [rbp-188h]
  char *v32; // [rsp+68h] [rbp-180h]
  _OWORD Argument1[2]; // [rsp+70h] [rbp-178h] BYREF
  _LIST_ENTRY v34; // [rsp+90h] [rbp-158h]
  __int128 v35; // [rsp+A0h] [rbp-148h]
  _BYTE Destination[256]; // [rsp+B0h] [rbp-138h] BYREF

  v30 = Event;
  memset_0(Argument1, 0, 0x40uLL);
  CurrentThread = KeGetCurrentThread();
  if ( PayloadSize > 0x100 )
  {
    return STATUS_INVALID_PARAMETER_6;
  }
  NumberOfBytes_4 = CurrentThread->PreviousMode;
  Object[0] = 0LL;
  result = ObReferenceObjectByHandle(SessionHandle, 2u, MmSessionObjectType, NumberOfBytes_4, Object, 0LL);
  v28 = result;
  if ( result < 0 )
  {
    return result;
  }
  v13 = Object[0];
  v31 = Object[0];
  v14 = (char *)Object[0] + 24;
  v32 = (char *)Object[0] + 24;
  KeWaitForSingleObject((PVOID)(*((_QWORD *)Object[0] + 3) + 136LL), Executive, 0, 0, 0LL);
  v15 = *(_QWORD *)v14;
  v16 = *(_DWORD *)(*(_QWORD *)v14 + 132LL);
  if ( v16 == ChangeSequenceNumber )
  {
    *(_DWORD *)(v15 + 132) = v16 + 1;
  }
  else if ( v16 <= ChangeSequenceNumber || v16 - ChangeSequenceNumber >= 0xFFFFFFFD )
  {
    NumberOfBytes_6 = 0;
    do
    {
      v17 = v15;
      if ( v16 == ChangeSequenceNumber )
      {
        break;
      }
      Object[0] = (PVOID)-1000000LL;
      KeSetEvent((PRKEVENT)(v15 + 136), 0, 0);
      KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)Object);
      KeWaitForSingleObject((PVOID)(*(_QWORD *)v14 + 136LL), Executive, 0, 0, 0LL);
      ++NumberOfBytes_6;
      v15 = *(_QWORD *)v14;
      v16 = *(_DWORD *)(*(_QWORD *)v14 + 132LL);
      v17 = *(_QWORD *)v14;
    }
    while ( NumberOfBytes_6 <= 0xAu );
    *(_DWORD *)(v17 + 132) = ChangeSequenceNumber + 1;
  }
  v18 = *(_QWORD *)v14;
  if ( Event == IoSessionEventIgnore )
  {
    KeSetEvent((PRKEVENT)(v18 + 136), 0, 0);
    ObfDereferenceObject(v13);
    return 0;
  }
  v25 = 0;
  v19 = 0;
  *(_DWORD *)(v18 + 128) = NewState;
  v20 = 0LL;
  v21 = PayloadSize;
  if ( PayloadSize )
  {
    if ( NumberOfBytes_4 == 1 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, PayloadSize, 'nSoI');
      v20 = Pool2;
      if ( Pool2 )
      {
        v25 = 1;
        RtlCopyFromUser(Pool2, Payload, PayloadSize);
      }
      else
      {
        v20 = Destination;
        RtlCopyFromUser(Destination, Payload, PayloadSize);
        v19 = 1;
      }
      v21 = PayloadSize;
      goto LABEL_27;
    }
    if ( (unsigned int)(Event - 1) > 1 )
    {
      v23 = ExAllocatePool2(POOL_FLAG_PAGED, PayloadSize, 'nSoI');
      v20 = v23;
      if ( v23 )
      {
        v25 = 1;
        memmove(v23, Payload, PayloadSize);
        v21 = PayloadSize;
        goto LABEL_27;
      }
      v19 = 1;
      v25 = 0;
      v21 = PayloadSize;
    }
    v20 = Payload;
  }
LABEL_27:
  LODWORD(v34.Flink) = Event;
  *(struct _LIST_ENTRY **)((char *)&v34.Flink + 4) = (struct _LIST_ENTRY *)__PAIR64__(v21, NewState);
  *(_QWORD *)&v35 = v20;
  *((_QWORD *)&v35 + 1) = v13;
  if ( !v19 && (unsigned int)(Event - 1) > 1 )
  {
    v24 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'nSoI');
    if ( v24 )
    {
      v24->List = (_LIST_ENTRY)Argument1[0];
      *(_OWORD *)&v24->WorkerRoutine = Argument1[1];
      v24[1].List = v34;
      *(_OWORD *)&v24[1].WorkerRoutine = v35;
      v24->WorkerRoutine = (void (__fastcall *)(void *))IopSessionChangeWorker;
      v24->Parameter = v24;
      v24->List.Flink = 0LL;
      ExQueueWorkItem(v24, DelayedWorkQueue);
      return 0;
    }
  }
  ExNotifyCallback(IopSessionCallbackObject, Argument1, 0LL);
  KeSetEvent((PRKEVENT)(*(_QWORD *)v32 + 136LL), 0, 0);
  ObfDereferenceObject(v13);
  if ( v20 )
  {
    if ( v25 == 1 )
    {
      ExFreePoolWithTag(v20, 0);
    }
  }
  return v28;
}
