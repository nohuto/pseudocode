/*
 * XREFs of CcInitializeVolumeCacheMap
 * Callers:
 *     CcInitializeCacheMapInternal
 * Callees:
 *     CcGetDeviceGuid
 *     CcQueueAsyncGetDeviceGuid
 *     CcSetupWatchForRegistryChanges
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     KeAcquireInStackQueuedSpinLock
 *     KeRcuReadLock
 *     KeRcuReadUnlock
 *     KeReleaseInStackQueuedSpinLock
 *     McGenEventRegister_EtwRegister
 *     McTemplateK0j_EtwWriteTransfer
 *     memcmp
 *     memset_0
 */

__int64 __fastcall CcInitializeVolumeCacheMap(_QWORD *a1, __int64 *a2)
{
  _QWORD *v2; // r8
  _QWORD *v3; // rax
  __int64 v6; // rsi
  __int64 *i; // rcx
  __int64 v8; // rdi
  _QWORD *PoolWithTag; // rax
  _QWORD *v11; // rax
  __int64 *j; // rcx
  __int64 *v13; // r15
  _QWORD *v14; // rax
  char v15; // si
  char v16; // r15
  __int64 v17; // rdx
  __int64 v18; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  v2 = a1;
  v3 = (_QWORD *)a1[2];
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v3 )
  {
    v2 = v3;
  }
  v6 = v2[1];
  KeRcuReadLock();
  for ( i = (__int64 *)CcVolumeCacheMapList; i != &CcVolumeCacheMapList; i = (__int64 *)*i )
  {
    v8 = (__int64)(i - 3);
    if ( *(i - 1) == v6 )
    {
      if ( _InterlockedIncrement64(i - 2) <= 1 )
      {
        __fastfail(0xEu);
      }
      KeRcuReadUnlock();
      goto LABEL_8;
    }
  }
  KeRcuReadUnlock();
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1536, 0xAC8uLL, 'mVcC');
  v8 = (__int64)PoolWithTag;
  if ( !PoolWithTag )
  {
    return 3221225626LL;
  }
  *(_DWORD *)PoolWithTag = 180880120;
  PoolWithTag[1] = 1LL;
  PoolWithTag[2] = v6;
  v11 = PoolWithTag + 27;
  *(_QWORD *)(v8 + 224) = v11;
  *v11 = v11;
  *(_DWORD *)(v8 + 212) = _InterlockedIncrement(&CcNextVolumeId);
  memset_0((void *)(v8 + 248), 0, 0x4D0uLL);
  if ( *(_DWORD *)(v6 + 72) != 20 && !memcmp((const void *)(v8 + 232), &GUID_NULL, 0x10uLL) )
  {
    CcGetDeviceGuid((__int64)a1, (GUID *)(v8 + 232));
  }
  KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
  for ( j = (__int64 *)CcVolumeCacheMapList; j != &CcVolumeCacheMapList; j = (__int64 *)*j )
  {
    v13 = j - 3;
    if ( *(j - 1) == v6 )
    {
      if ( _InterlockedIncrement64(j - 2) <= 1 )
      {
        __fastfail(0xEu);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      ExFreePoolWithTag((PVOID)v8, 'mVcC');
      *a2 = (__int64)v13;
      return 0LL;
    }
  }
  v14 = (_QWORD *)qword_140F88758;
  v15 = 0;
  *(_QWORD *)(v8 + 24) = &CcVolumeCacheMapList;
  v16 = 0;
  *(_QWORD *)(v8 + 32) = v14;
  *v14 = v8 + 24;
  qword_140F88758 = v8 + 24;
  _InterlockedAdd64(&qword_140F884E8, 1uLL);
  if ( *(_DWORD *)(*(_QWORD *)(v8 + 16) + 72LL) != 20 && !memcmp((const void *)(v8 + 232), &GUID_NULL, 0x10uLL) )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v8 + 8)) <= 1 )
    {
      __fastfail(0xEu);
    }
    v15 = 1;
  }
  if ( !CcRegisterForContainerRestoreDone )
  {
    CcRegisterForContainerRestoreDone = 1;
    v16 = 1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v15 )
  {
    CcQueueAsyncGetDeviceGuid(v8, a1);
  }
  if ( !CcRegistryWatchInitComplete )
  {
    CcSetupWatchForRegistryChanges();
  }
  if ( !CcEtwLoggingInitialized )
  {
    CcEtwLoggingInitialized = McGenEventRegister_EtwRegister(
                                (const GUID *)MS_KernelCc_Provider,
                                v17,
                                MS_KernelCc_Provider_Context,
                                MS_KernelCc_Provider_Context) >= 0;
  }
  if ( (Microsoft_Windows_Kernel_CacheEnableBits & 1) != 0 )
  {
    McTemplateK0j_EtwWriteTransfer(
      MS_KernelCc_Provider_Context,
      (const EVENT_DESCRIPTOR *)CcEvt_VolumeCacheMap_Init,
      v18,
      v8 + 232);
  }
  if ( v16 && !(_BYTE)dword_140FC022C )
  {
    CcContainerRestoreWorkItem.Parameter = 0LL;
    CcContainerRestoreWorkItem.WorkerRoutine = (void (__fastcall *)(void *))CcRegisterForContainerRestore;
    CcContainerRestoreWorkItem.List.Flink = 0LL;
    ExQueueWorkItem(&CcContainerRestoreWorkItem, DelayedWorkQueue);
  }
LABEL_8:
  *a2 = v8;
  return 0LL;
}
