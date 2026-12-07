/*
 * XREFs of CcRegisterExternalCacheEx
 * Callers:
 *     <none>
 * Callees:
 *     CcAddExternalCacheToVolumeEx
 *     CcScheduleLazyWriteScan
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

NTSTATUS CcRegisterExternalCacheEx(
        PFILE_OBJECT FileObject,
        PEXTERNAL_CACHE_CALLBACK_EX Callback,
        PVOID *ExternalCacheContext)
{
  NTSTATUS v6; // edi
  _QWORD *PoolWithTag; // rax
  _QWORD *v8; // rbx
  __int64 v9; // r9
  unsigned __int64 v10; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( FileObject )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !CcInitializationComplete )
  {
    KeBugCheckEx(0x34u, 0x24BEuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  if ( CcEnablePerVolumeLazyWriter )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1536, 0x50uLL, 'CEcC');
    v8 = PoolWithTag;
    if ( PoolWithTag )
    {
      *PoolWithTag = Callback;
      v6 = CcAddExternalCacheToVolumeEx((__int64)PoolWithTag);
      if ( v6 < 0 )
      {
        *ExternalCacheContext = 0LL;
        ExFreePoolWithTag(v8, 'CEcC');
      }
      else
      {
        v9 = v8[9];
        v10 = *(_QWORD *)(*((_QWORD *)qword_140E2EF88 + ***(unsigned __int16 ***)(v8[8] + 8LL)) + 22288LL);
        *(_DWORD *)(v9 + 1064) = 10;
        *(_QWORD *)(v9 + 1032) = v10 >> 2;
        *(_QWORD *)(v9 + 1024) = v10 >> 2;
        *(_QWORD *)(v9 + 1016) = v10 >> 2;
        *(_QWORD *)(v9 + 1048) = 10 * v10;
        *(_QWORD *)(v9 + 1056) = 0LL;
        *(_DWORD *)(v9 + 1040) = (v10 >> 3) + (v10 >> 4);
        *ExternalCacheContext = v8;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8[8] + 768LL), &LockHandle);
        CcScheduleLazyWriteScan((_BYTE *)v8[8], (_BYTE *)v8[9], 1, 0);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
    }
    else
    {
      v6 = STATUS_INSUFFICIENT_RESOURCES;
      *ExternalCacheContext = 0LL;
    }
  }
  else
  {
    v6 = STATUS_NOT_SUPPORTED;
    *ExternalCacheContext = 0LL;
  }
  return v6;
}
