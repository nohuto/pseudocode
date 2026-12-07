/*
 * XREFs of CcCompleteAsyncRead
 * Callers:
 *     CcAsyncReadWorker
 *     CcCompleteAsyncReadWorker
 *     CcPostWorkQueueAsyncRead
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcCopyReadExceptionFilter
 *     CcDecrementOpenCount
 *     CcMapAndCopyFromCache
 *     CcTelemetryBucketizeLatency
 *     IoDiskIoAttributionDereference
 *     KeAcquireInStackQueuedSpinLock
 *     KeQueryPerformanceCounter
 *     KeReleaseInStackQueuedSpinLock
 *     MmMapLockedPagesSpecifyCache
 *     PsGetPagePriorityThread
 *     PsSetPagePriorityThread
 */

void __fastcall CcCompleteAsyncRead(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  __int64 v4; // r15
  _QWORD *v5; // r14
  __int64 v6; // r12
  __int64 v7; // r8
  unsigned int v8; // edx
  PVOID MappedSystemVa; // rax
  __int64 v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int128 v13; // rtt
  unsigned __int64 v14; // r11
  unsigned int v15; // [rsp+9Ch] [rbp-C4h]
  __int64 v16; // [rsp+A0h] [rbp-C0h]
  struct _KTHREAD *CurrentThread; // [rsp+A8h] [rbp-B8h]
  PMDL MemoryDescriptorList; // [rsp+B0h] [rbp-B0h]
  __int64 v19; // [rsp+B8h] [rbp-A8h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+108h] [rbp-58h] BYREF
  int v21; // [rsp+170h] [rbp+10h] BYREF
  unsigned int v22; // [rsp+178h] [rbp+18h]
  int PagePriorityThread; // [rsp+180h] [rbp+20h]

  CurrentThread = KeGetCurrentThread();
  PagePriorityThread = PsGetPagePriorityThread((__int64)CurrentThread);
  v21 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = *(_QWORD *)(a1 + 16);
  v19 = *(_QWORD *)(a1 + 32);
  v3 = *(_QWORD *)(a1 + 24);
  v22 = *(_DWORD *)(a1 + 40);
  v15 = *(_DWORD *)(a1 + 56);
  MemoryDescriptorList = *(PMDL *)(a1 + 64);
  v4 = *(_QWORD *)(a1 + 72);
  v5 = *(_QWORD **)(a1 + 80);
  v6 = *(_QWORD *)(a1 + 104);
  v16 = *(_QWORD *)(a1 + 120);
  PsSetPagePriorityThread(v7, v15);
  KeGetCurrentThread()[1].TrapFrame = (_KTRAP_FRAME *)7;
  if ( *(int *)v4 < 0 )
  {
    v10 = v16;
  }
  else
  {
    *(_DWORD *)v4 = 0;
    v8 = v22;
    *(_QWORD *)(v4 + 8) = v22;
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = MemoryDescriptorList->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000020u);
      v8 = v22;
    }
    if ( MappedSystemVa )
    {
      CcMapAndCopyFromCache(v19, v3, v8, 1, MappedSystemVa, &v21, v15, v6, 0LL);
    }
    else
    {
      *(_DWORD *)v4 = -1073741670;
    }
    v10 = v16;
  }
  if ( v6 )
  {
    IoDiskIoAttributionDereference(v6);
  }
  if ( v21 )
  {
    ++CcNumberAsyncReadRefaulted;
  }
  if ( v5 && *v5 )
  {
    guard_dispatch_icall_no_overrides(v5[1]);
  }
  KeGetCurrentThread()[1].TrapFrame = 0LL;
  PsSetPagePriorityThread((__int64)CurrentThread, PagePriorityThread);
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 528));
  if ( !byte_140F884E1 )
  {
    v12 = *(_QWORD *)(v2 + 512);
    v13 = 1000000 * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - v10);
    CcTelemetryBucketizeLatency(v13 / stru_140F884A8.QuadPart, v12 + 1288, v12 + 1384);
    ++*(_QWORD *)(v12 + 1272);
    if ( v14 > *(_QWORD *)(v12 + 1280) )
    {
      *(_QWORD *)(v12 + 1280) = v14;
    }
  }
  v11 = *(_QWORD *)(a1 + 136);
  if ( v11 != *(_QWORD *)(v2 + 536) )
  {
    KeBugCheckEx(0x34u, 0x715uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v11 + 768), &LockHandle);
  CcDecrementOpenCount(v2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
