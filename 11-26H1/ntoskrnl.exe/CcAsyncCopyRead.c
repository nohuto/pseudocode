/*
 * XREFs of CcAsyncCopyRead
 * Callers:
 *     <none>
 * Callees:
 *     CcAllocateWorkQueueEntry
 *     CcGetNodeForReadAhead
 *     CcPostWorkQueueAsyncRead
 *     CcScheduleReadAheadNuma
 *     CcSetTelemetryPeriodicTimer
 *     ExAllocatePoolWithTagFromNode
 *     ExFreePoolWithTag
 *     IoReferenceIoAttributionFromThread
 *     KeAcquireInStackQueuedSpinLock
 *     KeQueryPerformanceCounter
 *     KeReleaseInStackQueuedSpinLock
 *     PsGetPagePriorityThread
 *     RtlRaiseStatus
 */

BOOLEAN CcAsyncCopyRead(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        BOOLEAN Wait,
        PVOID Buffer,
        PIO_STATUS_BLOCK IoStatus,
        PETHREAD IoIssuerThread,
        PCC_ASYNC_READ_CONTEXT AsyncReadContext)
{
  LARGE_INTEGER PerformanceCounter; // rbx
  PVOID SharedCacheMap; // rdi
  __int64 Ahead; // r14
  __int64 v14; // rcx
  __int64 v15; // rbp
  PETHREAD CurrentThread; // rsi
  __int64 v17; // r9
  _SLIST_ENTRY *PoolWithTagFromNode; // rax
  _SLIST_ENTRY *v19; // r15
  NTSTATUS WorkQueueEntry; // ebp
  volatile signed __int64 *v21; // rcx
  PSLIST_ENTRY v22; // rbp
  LONGLONG *v23; // rax
  PCC_ASYNC_READ_CONTEXT v24; // rdi
  __int64 v25; // r8
  struct _KLOCK_ENTRIES *v26; // r9
  unsigned int NestingLevel; // ecx
  __int64 v29; // [rsp+30h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-50h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+90h] [rbp+8h] BYREF
  PLARGE_INTEGER v32; // [rsp+98h] [rbp+10h]

  v32 = FileOffset;
  ListEntry = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  SharedCacheMap = FileObject->SectionObjectPointer->SharedCacheMap;
  Ahead = CcGetNodeForReadAhead((__int64)SharedCacheMap);
  v14 = FileOffset->QuadPart + Length;
  if ( v14 > *((_QWORD *)SharedCacheMap + 1) )
  {
    KeBugCheckEx(0x34u, 0x407uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  if ( !Buffer )
  {
    RtlRaiseStatus(STATUS_INVALID_USER_BUFFER);
  }
  v15 = *((_QWORD *)SharedCacheMap + 67);
  CurrentThread = IoIssuerThread;
  v29 = v15;
  if ( CcEnableReadAheadInAsyncRead && (*(_DWORD *)FileObject->PrivateCacheMap & 0x20000) != 0 )
  {
    CcScheduleReadAheadNuma(FileObject, FileOffset, Length, IoIssuerThread, Ahead);
  }
  ++qword_140F88508;
  if ( !dword_140F88604 && !byte_140F884E1 && CcTelemetryGlobalData && !dword_140F88600 )
  {
    CcSetTelemetryPeriodicTimer(DueTime);
  }
  v17 = *(unsigned int *)(Ahead + 24);
  LODWORD(v17) = v17 | 0x80000000;
  PoolWithTagFromNode = (_SLIST_ENTRY *)ExAllocatePoolWithTagFromNode(v14, 8uLL, 0x73416343u, v17);
  v19 = PoolWithTagFromNode;
  if ( !PoolWithTagFromNode )
  {
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  PoolWithTagFromNode->Next = 0LL;
  WorkQueueEntry = CcAllocateWorkQueueEntry(v15, *((_QWORD *)SharedCacheMap + 75), Ahead, (__int64 *)&ListEntry);
  if ( WorkQueueEntry < 0 )
  {
    ExFreePoolWithTag(v19, 'sAcC');
    RtlRaiseStatus(WorkQueueEntry);
  }
  if ( !CurrentThread )
  {
    CurrentThread = KeGetCurrentThread();
  }
  v21 = (volatile signed __int64 *)CurrentThread->Process[3].Padding[4];
  if ( v21 )
  {
    if ( ((Length + 4095) & 0xFFFFF000) != 0 )
    {
      _InterlockedAdd64(v21, (Length + 4095) & 0xFFFFF000);
    }
    _InterlockedIncrement64(v21 + 2);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v29 + 768), &LockHandle);
  ++*((_DWORD *)SharedCacheMap + 1);
  ++*((_DWORD *)SharedCacheMap + 136);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  _InterlockedIncrement((volatile signed __int32 *)SharedCacheMap + 132);
  v22 = ListEntry;
  v23 = (LONGLONG *)v32;
  LODWORD(ListEntry[8].Next) = 5;
  v22[1].Next = (_SLIST_ENTRY *)SharedCacheMap;
  v24 = AsyncReadContext;
  v22[2].Next = (_SLIST_ENTRY *)FileObject;
  *((_QWORD *)&v22[1].Next + 1) = *v23;
  *((_DWORD *)&v22[2].Next + 2) = Length;
  v22[3].Next = v19;
  v22[4].Next = (_SLIST_ENTRY *)v24->Mdl;
  *((_QWORD *)&v22[4].Next + 1) = IoStatus;
  v22[5].Next = (_SLIST_ENTRY *)v24;
  *((_DWORD *)&v22[3].Next + 2) = PsGetPagePriorityThread((__int64)CurrentThread);
  *((_QWORD *)&v22[5].Next + 1) = KeGetCurrentThread()->ApcState.Process;
  v22[6].Next = (_SLIST_ENTRY *)CurrentThread;
  LOBYTE(v22[7].Next) = v24->RequestorMode;
  HIDWORD(v22[7].Next) = v24->NestingLevel;
  *((LARGE_INTEGER *)&v22[7].Next + 1) = PerformanceCounter;
  *((_QWORD *)&v22[6].Next + 1) = 0LL;
  IoReferenceIoAttributionFromThread(CurrentThread, (_QWORD *)&v22[6].Next + 1);
  NestingLevel = v24->NestingLevel;
  if ( NestingLevel > CcMaxNestingLevel )
  {
    KeBugCheckEx(0x34u, 0x4ADuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  CcPostWorkQueueAsyncRead(v22, *(_QWORD *)(Ahead + 256) + 16LL * NestingLevel, v25, v26);
  return 1;
}
