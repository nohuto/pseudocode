/*
 * XREFs of CcUpdateExternalCacheInfoEx
 * Callers:
 *     <none>
 * Callees:
 *     CcChargeDirtyPagesInternal
 *     CcDeductDirtyPagesInternal
 *     CcScheduleLazyWriteScan
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

NTSTATUS CcUpdateExternalCacheInfoEx(PVOID ExternalCacheContext, PCC_DIRTY_PAGES_INFO DirtyPagesInfo)
{
  PCC_DIRTY_PAGES_INFO v2; // rbp
  _BYTE *v5; // rsi
  bool v6; // r12
  LONGLONG v7; // rax
  __int64 v8; // r14
  LONGLONG CurrentDirtyPages; // rcx
  char v10; // r13
  unsigned __int64 v11; // rbx
  _QWORD *v12; // rbp
  unsigned int v13; // esi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  bool v15; // [rsp+90h] [rbp+8h]
  _BYTE *v17; // [rsp+A0h] [rbp+18h]

  v2 = DirtyPagesInfo;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( DirtyPagesInfo->Version != 1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = (_BYTE *)*((_QWORD *)ExternalCacheContext + 9);
  v6 = 0;
  v7 = *((_QWORD *)ExternalCacheContext + 1);
  v8 = *((_QWORD *)ExternalCacheContext + 8);
  CurrentDirtyPages = DirtyPagesInfo->CurrentDirtyPages;
  v17 = v5;
  v15 = 0;
  if ( CurrentDirtyPages <= v7 )
  {
    if ( CurrentDirtyPages >= v7 )
    {
      v11 = 0LL;
      v10 = 0;
    }
    else
    {
      v10 = 0;
      v11 = v7 - CurrentDirtyPages;
    }
  }
  else
  {
    v10 = 1;
    v11 = CurrentDirtyPages - v7;
  }
  if ( !v7 )
  {
    v6 = CurrentDirtyPages != 0;
    v15 = CurrentDirtyPages != 0;
  }
  if ( v11 )
  {
    v12 = v5;
    do
    {
      v13 = -1;
      if ( v11 <= 0xFFFFFFFF )
      {
        v13 = v11;
      }
      v11 -= v13;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 768), &LockHandle);
      if ( v10 )
      {
        CcChargeDirtyPagesInternal(0LL, 0LL, 0LL, v13, v8, (__int64)v12);
      }
      else
      {
        if ( *((_QWORD *)ExternalCacheContext + 1) < (unsigned __int64)v13 )
        {
          v13 = *((_DWORD *)ExternalCacheContext + 2);
        }
        CcDeductDirtyPagesInternal(0LL, v13, v8, v12);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    while ( v11 );
    v2 = DirtyPagesInfo;
    v6 = v15;
    v5 = v17;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 768), &LockHandle);
  *((_QWORD *)ExternalCacheContext + 1) = v2->CurrentDirtyPages;
  *((_QWORD *)ExternalCacheContext + 6) = v2->CurrentCleanLockedCachedPages;
  *((_QWORD *)ExternalCacheContext + 7) = v2->CurrentPagesQueuedForWriting;
  if ( v6 )
  {
    CcScheduleLazyWriteScan((_BYTE *)v8, v5, 0, 0);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0;
}
