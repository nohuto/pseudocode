/*
 * XREFs of CcMdlWriteComplete2
 * Callers:
 *     CcMdlWriteComplete
 *     FsRtlMdlWriteCompleteDev
 * Callees:
 *     CcDecrementOpenCount
 *     CcSetDirtyInMask
 *     FsRtlIsNtstatusExpected
 *     IoFreeMdl
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     MmFlushSection
 *     MmUnlockPages
 *     RtlRaiseStatus
 */

void __fastcall CcMdlWriteComplete2(PFILE_OBJECT a1, __int64 *a2, struct _MDL *a3)
{
  __int64 v3; // rbx
  CSHORT MdlFlags; // r14
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  struct _MDL *v7; // rdi
  int Status; // ebp
  struct _MDL *v9; // rsi
  __int16 v10; // r14
  __int64 SharedCacheMap; // r15
  struct _MDL *Next; // r12
  __int64 ByteCount; // r8
  __int64 v14; // rax
  struct _MDL *v15; // rbx
  BOOLEAN IsNtstatusExpected; // al
  NTSTATUS v17; // ecx
  struct _IO_STATUS_BLOCK v18; // [rsp+30h] [rbp-78h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-68h] BYREF
  __int64 v20; // [rsp+B0h] [rbp+8h] BYREF

  v3 = *a2;
  MdlFlags = a3->MdlFlags;
  v20 = *a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  SectionObjectPointer = a1->SectionObjectPointer;
  v7 = a3;
  v18 = 0LL;
  Status = 0;
  v9 = a3;
  v10 = MdlFlags & 2;
  SharedCacheMap = (__int64)SectionObjectPointer->SharedCacheMap;
  do
  {
    Next = v9->Next;
    if ( v10 )
    {
      MmUnlockPages(v9);
    }
    ByteCount = v9->ByteCount;
    if ( (a1->Flags & 0x10) != 0 )
    {
      MmFlushSection((__int64 *)a1->SectionObjectPointer, (unsigned __int64 *)&v20, ByteCount, 0LL, &v18, 1);
      if ( v18.Status < 0 )
      {
        Status = v18.Status;
      }
    }
    else
    {
      CcSetDirtyInMask(SharedCacheMap, &v20, ByteCount, 0LL);
    }
    v14 = v9->ByteCount;
    v9 = Next;
    v3 += v14;
    v20 = v3;
  }
  while ( Next );
  if ( v10 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)(SharedCacheMap + 536) + 768LL), &LockHandle);
    CcDecrementOpenCount(SharedCacheMap);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( Status < 0 )
  {
    IsNtstatusExpected = FsRtlIsNtstatusExpected(Status);
    v17 = STATUS_UNEXPECTED_IO_ERROR;
    if ( IsNtstatusExpected )
    {
      v17 = Status;
    }
    RtlRaiseStatus(v17);
  }
  do
  {
    v15 = v7->Next;
    IoFreeMdl(v7);
    v7 = v15;
  }
  while ( v15 );
}
