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

void __fastcall CcMdlWriteComplete2(__int64 a1, __int64 *a2, struct _MDL *a3)
{
  __int64 v3; // rbx
  CSHORT MdlFlags; // r14
  __int64 v6; // rax
  struct _MDL *v7; // rdi
  NTSTATUS v8; // ebp
  struct _MDL *v9; // rsi
  __int16 v10; // r14
  __int64 v11; // r15
  struct _MDL *Next; // r12
  __int64 ByteCount; // r8
  __int64 v14; // rax
  struct _MDL *v15; // rbx
  BOOLEAN IsNtstatusExpected; // al
  NTSTATUS v17; // ecx
  __int128 v18; // [rsp+30h] [rbp-78h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-68h] BYREF
  __int64 v20; // [rsp+B0h] [rbp+8h] BYREF

  v3 = *a2;
  MdlFlags = a3->MdlFlags;
  v20 = *a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = *(_QWORD *)(a1 + 40);
  v7 = a3;
  v18 = 0LL;
  v8 = 0;
  v9 = a3;
  v10 = MdlFlags & 2;
  v11 = *(_QWORD *)(v6 + 8);
  do
  {
    Next = v9->Next;
    if ( v10 )
    {
      MmUnlockPages(v9);
    }
    ByteCount = v9->ByteCount;
    if ( (*(_DWORD *)(a1 + 80) & 0x10) != 0 )
    {
      MmFlushSection(*(__int64 **)(a1 + 40), (unsigned __int64 *)&v20, ByteCount, 0LL, &v18, 1);
      if ( (int)v18 < 0 )
      {
        v8 = v18;
      }
    }
    else
    {
      CcSetDirtyInMask(v11, &v20, ByteCount, 0LL);
    }
    v14 = v9->ByteCount;
    v9 = Next;
    v3 += v14;
    v20 = v3;
  }
  while ( Next );
  if ( v10 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v11 + 536) + 768LL), &LockHandle);
    CcDecrementOpenCount(v11);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( v8 < 0 )
  {
    IsNtstatusExpected = FsRtlIsNtstatusExpected(v8);
    v17 = STATUS_UNEXPECTED_IO_ERROR;
    if ( IsNtstatusExpected )
    {
      v17 = v8;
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
