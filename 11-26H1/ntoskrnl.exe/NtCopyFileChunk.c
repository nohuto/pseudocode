/*
 * XREFs of NtCopyFileChunk
 * Callers:
 *     DifNtCopyFileChunkWrapper
 * Callees:
 *     ExAllocatePool2
 *     ExRaiseDatatypeMisalignment
 *     IoIs32bitProcess
 *     IopExceptionFilter
 *     IopFileObjectRevoked
 *     IopFreeCopyObjectsFromDataBuffer
 *     IopPopulateCopyWriteWorkerData
 *     IopReadFile
 *     IopReferenceFileObject
 *     IopWaitForSynchronousIoEvent
 *     IopXxxControlFile
 *     KeResetEvent
 *     KeSetEvent
 *     memset_0
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObReferenceFileObjectForWrite
 *     ObReferenceObjectByHandle
 *     PsReferenceSiloContext
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     ZwCreateEvent
 */

NTSTATUS NtCopyFileChunk(
        HANDLE SourceHandle,
        HANDLE DestinationHandle,
        HANDLE EventHandle,
        PIO_STATUS_BLOCK IoStatusBlock,
        ULONG Length,
        PLARGE_INTEGER SourceOffset,
        PLARGE_INTEGER DestOffset,
        PULONG SourceKey,
        PULONG DestKey,
        ULONG Flags)
{
  HANDLE v11; // r10
  HANDLE v12; // rax
  struct _KTHREAD *CurrentThread; // r12
  _KEVENT *v14; // r14
  KPROCESSOR_MODE PreviousMode; // r12
  void *ULong64FromUser; // rbx
  PLARGE_INTEGER v17; // r13
  UNICODE_STRING *QuadPart; // rdi
  int ULongFromUser; // eax
  struct _IRP *Pool2; // rax
  __int64 v21; // r8
  struct _IRP *v22; // rdi
  struct _IRP *v23; // rax
  NTSTATUS File; // ebx
  __int64 Pointer; // rcx
  int v26; // eax
  HANDLE v27; // rdx
  _DWORD *v28; // r13
  struct _FILE_OBJECT **v29; // rbx
  NTSTATUS v31; // eax
  unsigned int v32; // ebx
  int InitialState; // [rsp+20h] [rbp-128h]
  SIZE_T v34; // [rsp+30h] [rbp-118h]
  SIZE_T NumberOfBytes; // [rsp+38h] [rbp-110h]
  PVOID v36; // [rsp+48h] [rbp-100h]
  NTSTATUS v37; // [rsp+70h] [rbp-D8h]
  PVOID Object; // [rsp+78h] [rbp-D0h] BYREF
  int v39; // [rsp+80h] [rbp-C8h]
  struct _IRP *v40; // [rsp+88h] [rbp-C0h]
  struct _IRP *v41; // [rsp+90h] [rbp-B8h]
  LIST_ENTRY *p_ThreadListEntry; // [rsp+98h] [rbp-B0h]
  PVOID v43; // [rsp+A0h] [rbp-A8h]
  HANDLE EventHandlea; // [rsp+A8h] [rbp-A0h] BYREF
  __int64 p_Information; // [rsp+B0h] [rbp-98h]
  __int128 Destination; // [rsp+B8h] [rbp-90h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C8h] [rbp-80h] BYREF
  void *v48; // [rsp+F8h] [rbp-50h]
  UNICODE_STRING *v49; // [rsp+100h] [rbp-48h]
  HANDLE v50; // [rsp+150h] [rbp+8h]
  char Flagsa; // [rsp+198h] [rbp+50h]

  v50 = SourceHandle;
  v11 = EventHandle;
  v12 = DestinationHandle;
  Destination = 0LL;
  Object = 0LL;
  EventHandlea = (HANDLE)-1LL;
  CurrentThread = KeGetCurrentThread();
  if ( (Flags & 0xFFFFFFFE) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v14 = 0LL;
  v43 = 0LL;
  PreviousMode = CurrentThread->PreviousMode;
  if ( PreviousMode )
  {
    if ( ((unsigned __int8)SourceOffset & 3) != 0
      || (ULong64FromUser = (void *)RtlReadULong64FromUser((__int64)SourceOffset),
          v48 = ULong64FromUser,
          v17 = DestOffset,
          ((unsigned __int8)DestOffset & 3) != 0) )
    {
      ExRaiseDatatypeMisalignment();
    }
    QuadPart = (UNICODE_STRING *)RtlReadULong64FromUser((__int64)DestOffset);
    v49 = QuadPart;
    ULongFromUser = RtlReadULongFromUser((unsigned int *)IoStatusBlock);
    RtlWriteULongToUser(IoStatusBlock, ULongFromUser);
    RtlCopyFromUser(&Destination, IoStatusBlock, 0x10uLL);
    v12 = DestinationHandle;
    SourceHandle = v50;
    v11 = EventHandle;
  }
  else
  {
    ULong64FromUser = (void *)SourceOffset->QuadPart;
    v17 = DestOffset;
    QuadPart = (UNICODE_STRING *)DestOffset->QuadPart;
    Destination = *(_OWORD *)&IoStatusBlock->Status;
  }
  if ( (Flags & 1) != 0 )
  {
    *(_QWORD *)&ObjectAttributes.Length = SourceHandle;
    ObjectAttributes.RootDirectory = ULong64FromUser;
    ObjectAttributes.ObjectName = QuadPart;
    *(_QWORD *)&ObjectAttributes.Attributes = Length;
    LODWORD(v36) = 0;
    LODWORD(NumberOfBytes) = 32;
    return IopXxxControlFile(
             v12,
             v11,
             0LL,
             0LL,
             IoStatusBlock,
             0x98344u,
             &ObjectAttributes.Length,
             NumberOfBytes,
             0LL,
             (SIZE_T)v36,
             0);
  }
  Pool2 = (struct _IRP *)ExAllocatePool2(
                           POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                           Length + 80LL,
                           'pCoI');
  v22 = Pool2;
  if ( Pool2 )
  {
    v40 = Pool2;
    memset_0(Pool2, 0, 0x50uLL);
    v22 = (struct _IRP *)((char *)v22 + 80);
    v41 = v22;
    v23 = v40;
    *(_QWORD *)&v40->RequestorMode = ULong64FromUser;
    p_Information = (__int64)&v23->IoStatus.Information;
    File = IopReferenceFileObject(v50, 1u, PreviousMode, (PVOID *)&v23->IoStatus.Information, 0LL);
    if ( File < 0 )
    {
      goto LABEL_26;
    }
    File = ObReferenceFileObjectForWrite(
             (ULONG_PTR)DestinationHandle,
             PreviousMode,
             &v40->IoStatus.Pointer,
             (int *)&Object);
    if ( File < 0 )
    {
      goto LABEL_26;
    }
    if ( IopFileObjectRevoked((struct _FILE_OBJECT *)v40->IoStatus.Pointer) )
    {
      File = STATUS_FILE_HANDLE_REVOKED;
    }
    if ( File < 0 )
    {
      goto LABEL_26;
    }
    Pointer = (__int64)v40->IoStatus.Pointer;
    v26 = *(_DWORD *)(Pointer + 80);
    v39 = v26 & 2;
    Flagsa = (v26 & 4) != 0;
    p_ThreadListEntry = &v40->ThreadListEntry;
    v27 = 0LL;
    if ( (v26 & 2) == 0 )
    {
      v27 = EventHandle;
    }
    File = IopPopulateCopyWriteWorkerData(
             Pointer,
             (__int64)IoStatusBlock,
             (__int64)v22,
             Length,
             InitialState,
             p_Information,
             v27,
             (__int64)v17,
             DestKey,
             SBYTE4(Object),
             &v40->ThreadListEntry);
    if ( File < 0 )
    {
      v40->IoStatus.Pointer = 0LL;
    }
    else
    {
      if ( !v39 )
      {
        v28 = 0LL;
        p_ThreadListEntry = 0LL;
        goto LABEL_20;
      }
      *(_QWORD *)&ObjectAttributes.Length = 48LL;
      *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.ObjectName = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      File = ZwCreateEvent(&EventHandlea, 0x1F0003u, &ObjectAttributes, SynchronizationEvent, 0);
      if ( File >= 0 )
      {
        Object = 0LL;
        v31 = ObReferenceObjectByHandle(EventHandlea, 0, (POBJECT_TYPE)ExEventObjectType, 0, &Object, 0LL);
        File = v31;
        if ( v31 >= 0 )
        {
          v28 = Object;
          p_ThreadListEntry->Flink[5].Flink = (struct _LIST_ENTRY *)Object;
          if ( !EventHandle )
          {
LABEL_44:
            p_ThreadListEntry = p_ThreadListEntry->Flink;
LABEL_20:
            if ( PreviousMode )
            {
              RtlCopyToUser(IoStatusBlock, &Destination, 0x10uLL);
            }
            else
            {
              *(_OWORD *)&IoStatusBlock->Status = Destination;
            }
            v29 = (struct _FILE_OBJECT **)p_Information;
            PsReferenceSiloContext(*(PVOID *)p_Information);
            LODWORD(v34) = Length;
            File = IopReadFile(
                     *v29,
                     (unsigned __int64)EventHandle,
                     0LL,
                     0LL,
                     (unsigned int *)IoStatusBlock,
                     v22,
                     v34,
                     (__int64)SourceOffset,
                     SourceKey,
                     0LL,
                     0LL,
                     0x40000000,
                     0LL,
                     v29);
            v22 = 0LL;
            if ( File >= 0 && v39 )
            {
              File = IopWaitForSynchronousIoEvent((PIRP)p_ThreadListEntry, PreviousMode, Flagsa, v28);
              if ( File >= 0 )
              {
                if ( PreviousMode )
                {
                  v32 = RtlReadULongFromUser((unsigned int *)IoStatusBlock);
                  if ( IoIs32bitProcess(0LL) )
                  {
                    v37 = RtlReadULongFromUser((unsigned int *)v32);
                  }
                  else
                  {
                    v37 = v32;
                  }
                  File = v37;
                }
                else if ( IoIs32bitProcess(0LL) )
                {
                  File = *(_DWORD *)(unsigned int)IoStatusBlock->Status;
                }
                else
                {
                  File = IoStatusBlock->Status;
                }
              }
              if ( v14 )
              {
                KeSetEvent(v14, 0, 0);
              }
            }
            else if ( File >= 0 )
            {
              File = STATUS_PENDING;
            }
            goto LABEL_26;
          }
          Object = 0LL;
          File = ObReferenceObjectByHandle(EventHandle, 2u, (POBJECT_TYPE)ExEventObjectType, PreviousMode, &Object, 0LL);
          v14 = (_KEVENT *)Object;
          v43 = Object;
          if ( File >= 0 )
          {
            KeResetEvent((PRKEVENT)Object);
            goto LABEL_44;
          }
        }
      }
    }
  }
  else
  {
    File = STATUS_INSUFFICIENT_RESOURCES;
  }
LABEL_26:
  if ( v22 )
  {
    IopFreeCopyObjectsFromDataBuffer((__int64)v22, 1, v21);
  }
  if ( EventHandlea != (HANDLE)-1LL )
  {
    ObCloseHandle(EventHandlea, 0);
  }
  if ( v14 )
  {
    ObfDereferenceObject(v14);
  }
  return File;
}
