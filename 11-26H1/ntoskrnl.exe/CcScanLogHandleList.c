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

void __fastcall CcScanLogHandleList(__int64 a1, _DWORD *a2, int a3, _QWORD *a4, __int64 a5)
{
  __int64 v9; // rbx
  __int64 v10; // r15
  __int64 v11; // rcx
  _DWORD *v12; // rdi
  unsigned __int16 v13; // ax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned __int64 v17; // rdx
  __int64 v18; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int16 v20; // [rsp+A8h] [rbp+10h] BYREF

  v20 = 0;
  *a2 = 0;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  *a4 = 0x7FFFFFFFFFFFFFFFLL;
  LockHandle.LockQueue = 0LL;
  KeRcuReadLock();
  v9 = CcVolumeCacheMapList;
  while ( (__int64 *)v9 != &CcVolumeCacheMapList )
  {
    v10 = v9 - 24;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v9 - 16)) <= 1 )
    {
      __fastfail(0xEu);
    }
    KeRcuReadUnlock();
    v11 = *(_QWORD *)(v9 + 24);
    if ( v11 )
    {
      guard_dispatch_icall_no_overrides(v11, &v20);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &LockHandle);
    if ( *(_QWORD *)(v9 + 24) )
    {
      v12 = (_DWORD *)(v9 + 48);
      if ( *(_QWORD *)(v9 + 48) >= 0xFFFFFFFFuLL )
      {
        ++CcDbgForcedLogPercentFull;
        v13 = 0;
        v20 = 0;
      }
      else
      {
        *(_DWORD *)(v9 + 96) = *v12;
        v13 = v20;
      }
      if ( v13 )
      {
        v14 = 100 * *(_DWORD *)(v9 + 96);
        *(_DWORD *)(v9 + 96) = v14;
        v15 = v14 / v20;
      }
      else
      {
        v15 = *(_DWORD *)(v9 + 132);
      }
      *(_QWORD *)(v9 + 88) = v15;
      *(_QWORD *)(v9 + 80) = v15;
      *(_QWORD *)(v9 + 72) = v15;
      *(_DWORD *)(v9 + 96) = (3 * v15) >> 2;
      v16 = CcCalculatePagesToWrite(a1, a3, v9 + 48, v9 + 72, 1);
      v17 = *(_QWORD *)v12;
      *(_QWORD *)(v9 + 56) = *(_QWORD *)v12;
      if ( v16 > v17 >> 3 )
      {
        *a2 += v16;
        ++CcDbgAdditionalPagesQueuedCount;
      }
      else
      {
        v16 = 0;
      }
      *(_DWORD *)(v9 + 128) = v16;
      *(_DWORD *)(v9 + 64) = v16;
      if ( *(_QWORD *)(v9 + 16) )
      {
        v18 = *(_QWORD *)(v9 + 160);
        if ( v18 < *a4 )
        {
          *a4 = v18;
        }
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    KeRcuReadLock();
    v9 = *(_QWORD *)v9;
    CcDecrementVolumeUseCountWithDelete(v10);
  }
  KeRcuReadUnlock();
}
