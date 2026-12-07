/*
 * XREFs of CcWriteBehindPostProcess
 * Callers:
 *     CcCompleteAsyncWriteBehind
 *     CcWriteBehindAsync
 *     CcWriteBehindInternal
 * Callees:
 *     CcCancelMmWaitForUninitializeCacheMap
 *     CcDeleteSharedCacheMap
 *     CcGetFlushedValidData
 *     CcGetPrivateVolumeCacheMap
 *     CcInsertIntoDirtySharedCacheMapList
 *     CcIsFatalWriteError
 *     CcMmLogLostDelayedWriteError
 *     CcReferenceSharedCacheMapFileObject
 *     CcScheduleLazyWriteScan
 *     CcSetValidData
 *     CcShouldIssueVDLUpdate
 *     CcWriteBehindReleaseFile
 *     ExAcquireFastMutex
 *     FsRtlAcquireFileExclusive
 *     FsRtlReleaseFile
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseGuardedMutex
 *     KeReleaseInStackQueuedSpinLock
 *     KeSetEvent
 *     ObFastDereferenceObjectDeferDelete
 */

char __fastcall CcWriteBehindPostProcess(__int64 a1, char a2)
{
  __int64 v3; // rsi
  __int64 v4; // r12
  __int64 v5; // rcx
  __int64 PrivateVolumeCacheMap; // rax
  __int64 v7; // rdi
  NTSTATUS v8; // edx
  __int64 v9; // rdi
  int valid; // r14d
  LARGE_INTEGER FlushedValidData; // rbx
  struct _FILE_OBJECT *v12; // r14
  int v13; // ecx
  char result; // al
  char v15; // cl
  struct _FILE_OBJECT *v16; // rbx
  struct _FILE_OBJECT *v17; // rbx
  _BYTE *v18; // rax
  _BYTE *v19; // rdx
  char v20; // r9
  char v21; // r8
  __int64 v22; // [rsp+30h] [rbp-48h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-40h] BYREF
  _KLOCK_QUEUE_HANDLE v24; // [rsp+50h] [rbp-28h] BYREF
  char v25; // [rsp+C0h] [rbp+48h]
  char v26; // [rsp+C8h] [rbp+50h]
  LARGE_INTEGER v27; // [rsp+D0h] [rbp+58h] BYREF
  _BYTE *v28; // [rsp+D8h] [rbp+60h]

  v26 = 0;
  memset(&v24, 0, sizeof(v24));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a2 )
  {
    CcWriteBehindReleaseFile(a1);
  }
  v3 = *(_QWORD *)(a1 + 264);
  v4 = *(_QWORD *)(a1 + 112);
  if ( *(_DWORD *)(v3 + 128) == 2 )
  {
    v5 = *(_QWORD *)(v3 + 16);
    v25 = *(_BYTE *)(v3 + 56);
    v22 = *(_QWORD *)(v5 + 536);
    PrivateVolumeCacheMap = CcGetPrivateVolumeCacheMap(v5);
    v7 = 16LL;
  }
  else
  {
    v7 = 24LL;
    v22 = *(_QWORD *)(v3 + 136);
    PrivateVolumeCacheMap = *(_QWORD *)(v3 + 144);
    v25 = 0;
  }
  v8 = *(_DWORD *)v4;
  v9 = *(_QWORD *)(v7 + v3);
  v28 = (_BYTE *)PrivateVolumeCacheMap;
  if ( v8 != STATUS_VERIFY_REQUIRED && CcIsFatalWriteError(v9, v8) )
  {
    v17 = (struct _FILE_OBJECT *)CcReferenceSharedCacheMapFileObject(v9);
    CcMmLogLostDelayedWriteError(v17, *(_DWORD *)v4);
    ObFastDereferenceObjectDeferDelete((signed __int64 *)(v9 + 96), (ULONG_PTR)v17, 0x63536343u);
  }
  valid = 0;
  ExAcquireFastMutex((PKGUARDED_MUTEX)(v9 + 288));
  FlushedValidData = *(LARGE_INTEGER *)(v9 + 40);
  if ( CcShouldIssueVDLUpdate(v9) )
  {
    FlushedValidData = CcGetFlushedValidData(*(PSECTION_OBJECT_POINTERS *)(a1 + 24), 1u);
    v27 = FlushedValidData;
    if ( FlushedValidData.QuadPart >= *(_QWORD *)(v9 + 40) )
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v9 + 288));
      v16 = (struct _FILE_OBJECT *)CcReferenceSharedCacheMapFileObject(v9);
      valid = CcSetValidData(v16, (__int64 *)&v27);
      ObFastDereferenceObjectDeferDelete((signed __int64 *)(v9 + 96), (ULONG_PTR)v16, 0x63536343u);
      ExAcquireFastMutex((PKGUARDED_MUTEX)(v9 + 288));
      if ( valid < 0 )
      {
        if ( valid == -1073741670 || valid == -2147483626 || valid == -1073741740 )
        {
          FlushedValidData = v27;
        }
        else
        {
          FlushedValidData = *(LARGE_INTEGER *)(v9 + 48);
        }
      }
      else
      {
        FlushedValidData = v27;
        *(LARGE_INTEGER *)(v9 + 40) = v27;
      }
    }
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v9 + 288));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v22 + 768), &LockHandle);
  --*(_DWORD *)(v9 + 4);
  --*(_DWORD *)(v9 + 544);
  if ( *(_DWORD *)(v9 + 4) )
  {
    goto LABEL_22;
  }
  if ( valid != -1073741670 && valid != -2147483626 && valid != -1073741740 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v12 = (struct _FILE_OBJECT *)CcReferenceSharedCacheMapFileObject(v9);
    FsRtlAcquireFileExclusive(v12);
    KeAcquireInStackQueuedSpinLock(&CcMasterLock, &v24);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v22 + 768), &LockHandle);
    v13 = *(_DWORD *)(v9 + 4);
    if ( !v13
      && (!*(_DWORD *)(v9 + 112)
       && (*(_QWORD *)(v9 + 40) == 0x7FFFFFFFFFFFFFFFLL
        || (*(_DWORD *)(v9 + 152) & 0x400) == 0
        || FlushedValidData.QuadPart >= *(_QWORD *)(v9 + 48))
       || !*(_QWORD *)(v9 + 8) && (*(_DWORD *)(v9 + 152) & 4) == 0) )
    {
      CcDeleteSharedCacheMap((PSLIST_ENTRY)v9, &v24, &LockHandle, 1, v12);
      *(_QWORD *)(v4 + 8) = 0LL;
      goto LABEL_16;
    }
    if ( *(_DWORD *)(v9 + 112) )
    {
      if ( (*(_DWORD *)(v9 + 152) & 0x10000) != 0 )
      {
        CcCancelMmWaitForUninitializeCacheMap(v9);
      }
    }
    else if ( !v13 )
    {
      CcInsertIntoDirtySharedCacheMapList(v9);
      v26 = 1;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    KeReleaseInStackQueuedSpinLock(&v24);
    FsRtlReleaseFile(v12);
    ObFastDereferenceObjectDeferDelete((signed __int64 *)(v9 + 96), (ULONG_PTR)v12, 0x63536343u);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v22 + 768), &LockHandle);
    goto LABEL_22;
  }
  if ( (*(_DWORD *)(v9 + 152) & 0x10000) != 0 )
  {
    CcCancelMmWaitForUninitializeCacheMap(v9);
  }
  if ( *(_DWORD *)(v9 + 112) )
  {
LABEL_22:
    v15 = v26;
    goto LABEL_23;
  }
  CcInsertIntoDirtySharedCacheMapList(v9);
  v15 = 1;
LABEL_23:
  if ( v9 )
  {
    if ( (*(_DWORD *)(v9 + 152) & 0x10000) != 0 && !*(_BYTE *)(a1 + 136) )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      result = 0;
      *(_BYTE *)(a1 + 137) = 1;
      return result;
    }
    if ( *(_QWORD *)(v4 + 8) != 35422LL )
    {
      *(_DWORD *)(v9 + 152) &= ~0x20u;
    }
    if ( v15 )
    {
      if ( CcEnablePerVolumeLazyWriter )
      {
        v18 = (_BYTE *)(*(_QWORD *)(v9 + 600) + 986LL);
      }
      else
      {
        v18 = (_BYTE *)(*(_QWORD *)(v9 + 536) + 1050LL);
      }
      v19 = v28;
      *v18 = 1;
      if ( (*(_DWORD *)(v9 + 152) & 0x10000) != 0 )
      {
        v20 = 1;
        v21 = 1;
      }
      else
      {
        v20 = 0;
        v21 = 0;
      }
      CcScheduleLazyWriteScan((_BYTE *)v22, v19, v21, v20);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
LABEL_16:
  if ( v25 )
  {
    KeSetEvent((PRKEVENT)(v3 + 32), 0, 0);
  }
  return 1;
}
