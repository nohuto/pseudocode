/*
 * XREFs of CcCreatePrivateVolumeCacheMap
 * Callers:
 *     CcAddExternalCacheToVolumeEx
 *     CcInitializeCacheMapInternal
 *     CcRegisterExternalCache
 * Callees:
 *     CcDecrementPrivateVolumeUseCount
 *     CcDeletePrivateVolumeCacheMap
 *     CcFindPrivateVolumeCacheMap
 *     CcInitializePrivateVolumeCacheMap
 *     CcInsertPrivateVolumeCacheMap
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

__int64 __fastcall CcCreatePrivateVolumeCacheMap(_QWORD *a1, __int64 a2, char **a3)
{
  _QWORD *PrivateVolumeCacheMap; // rax
  PVOID v8; // r15
  char *v9; // rax
  char *v10; // rbx
  void *v11; // rcx
  char *v12; // [rsp+30h] [rbp-20h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-18h] BYREF
  char v14; // [rsp+88h] [rbp+38h] BYREF
  PVOID PoolWithTag; // [rsp+98h] [rbp+48h] BYREF

  v12 = 0LL;
  v14 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a2 )
  {
    PrivateVolumeCacheMap = CcFindPrivateVolumeCacheMap(a1, *(_QWORD *)(*(_QWORD *)(a2 + 512) + 16LL));
    if ( PrivateVolumeCacheMap )
    {
      *a3 = 0LL;
      *(_QWORD *)(a2 + 600) = PrivateVolumeCacheMap;
      return 0LL;
    }
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1536, 400LL * (unsigned int)CcNumberNumaNodes, 'uNcC');
  v8 = PoolWithTag;
  if ( PoolWithTag )
  {
    v9 = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x680uLL, 'mVcC');
    v10 = v9;
    if ( v9 )
    {
      if ( CcInitializePrivateVolumeCacheMap((__int64)a1, (__int64)v9, (__int64 *)&PoolWithTag, a2) )
      {
        if ( CcInsertPrivateVolumeCacheMap((__int64)a1, (__int64)v10, &v12, 0, 0, &v14) )
        {
          *a3 = v10;
        }
        else
        {
          *a3 = v12;
          KeAcquireInStackQueuedSpinLock(a1 + 96, &LockHandle);
          CcDecrementPrivateVolumeUseCount((__int64)v10);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          CcDeletePrivateVolumeCacheMap(v10);
        }
        return 0LL;
      }
      CcDeletePrivateVolumeCacheMap(v10);
      v11 = PoolWithTag;
      if ( !PoolWithTag )
      {
        return 3221225626LL;
      }
    }
    else
    {
      v11 = v8;
    }
    ExFreePoolWithTag(v11, 'uNcC');
  }
  return 3221225626LL;
}
