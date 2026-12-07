/*
 * XREFs of CcScanLogHandleList
 * Callers:
 *     CcLazyWriteScan
 *     CcLazyWriteScanVolume
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcCalculatePagesToWrite
 *     CcDecrementVolumeUseCountWithDelete
 *     KeAcquireInStackQueuedSpinLock
 *     KeRcuReadLock
 *     KeRcuReadUnlock
 *     KeReleaseInStackQueuedSpinLock
 */

void __fastcall CcScanLogHandleList(__int64 a1, _DWORD *a2, int a3, _QWORD *a4)
{
  __int64 v8; // rbx
  __int64 v9; // r15
  __int64 v10; // rcx
  _DWORD *v11; // rdi
  unsigned __int16 v12; // ax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned __int64 v16; // rdx
  __int64 v17; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int16 v19; // [rsp+A8h] [rbp+10h] BYREF

  v19 = 0;
  *a2 = 0;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  *a4 = 0x7FFFFFFFFFFFFFFFLL;
  LockHandle.LockQueue = 0LL;
  KeRcuReadLock();
  v8 = CcVolumeCacheMapList;
  while ( (__int64 *)v8 != &CcVolumeCacheMapList )
  {
    v9 = v8 - 24;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v8 - 16)) <= 1 )
    {
      __fastfail(0xEu);
    }
    KeRcuReadUnlock();
    v10 = *(_QWORD *)(v8 + 24);
    if ( v10 )
    {
      guard_dispatch_icall_no_overrides(v10, &v19);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &LockHandle);
    if ( *(_QWORD *)(v8 + 24) )
    {
      v11 = (_DWORD *)(v8 + 48);
      if ( *(_QWORD *)(v8 + 48) >= 0xFFFFFFFFuLL )
      {
        ++CcDbgForcedLogPercentFull;
        v12 = 0;
        v19 = 0;
      }
      else
      {
        *(_DWORD *)(v8 + 96) = *v11;
        v12 = v19;
      }
      if ( v12 )
      {
        v13 = 100 * *(_DWORD *)(v8 + 96);
        *(_DWORD *)(v8 + 96) = v13;
        v14 = v13 / v19;
      }
      else
      {
        v14 = *(_DWORD *)(v8 + 132);
      }
      *(_QWORD *)(v8 + 88) = v14;
      *(_QWORD *)(v8 + 80) = v14;
      *(_QWORD *)(v8 + 72) = v14;
      *(_DWORD *)(v8 + 96) = (3 * v14) >> 2;
      v15 = CcCalculatePagesToWrite(a1, a3, v8 + 48, v8 + 72, 1);
      v16 = *(_QWORD *)v11;
      *(_QWORD *)(v8 + 56) = *(_QWORD *)v11;
      if ( v15 > v16 >> 3 )
      {
        *a2 += v15;
        ++CcDbgAdditionalPagesQueuedCount;
      }
      else
      {
        v15 = 0;
      }
      *(_DWORD *)(v8 + 128) = v15;
      *(_DWORD *)(v8 + 64) = v15;
      if ( *(_QWORD *)(v8 + 16) )
      {
        v17 = *(_QWORD *)(v8 + 160);
        if ( v17 < *a4 )
        {
          *a4 = v17;
        }
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    KeRcuReadLock();
    v8 = *(_QWORD *)v8;
    CcDecrementVolumeUseCountWithDelete(v9);
  }
  KeRcuReadUnlock();
}
