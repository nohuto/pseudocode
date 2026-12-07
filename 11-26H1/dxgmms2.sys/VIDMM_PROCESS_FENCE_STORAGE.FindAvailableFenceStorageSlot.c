/*
 * XREFs of ?FindAvailableFenceStorageSlot@VIDMM_PROCESS_FENCE_STORAGE@@AEAA_NPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 * Callers:
 *     ?AllocateFenceStorageSlot@VIDMM_PROCESS_FENCE_STORAGE@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@I@Z
 * Callees:
 *     ?AssignFenceStorageSlot@VIDMM_FENCE_STORAGE_PAGE@@QEAAXPEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 *     ?FindAvailableStorageSlot@VIDMM_PROCESS_FENCE_STORAGE@@AEAA_NPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEAU_LIST_ENTRY@@W4VIDMM_NATIVE_FENCE_STORAGE_TYPE@@@Z
 */

char __fastcall VIDMM_PROCESS_FENCE_STORAGE::FindAvailableFenceStorageSlot(
        VIDMM_PROCESS_FENCE_STORAGE *this,
        struct VIDMM_DEVICE *a2,
        struct VIDMM_MONITORED_FENCE_STORAGE *a3)
{
  _QWORD **v3; // r14
  char v4; // bl
  _QWORD *v7; // rdi
  __int64 v9; // rax
  _QWORD *v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v3 = (_QWORD **)((char *)this + 24);
  v4 = 0;
  if ( g_Feature_FenceStorageUsingVidMmAlloc )
  {
    return VIDMM_PROCESS_FENCE_STORAGE::FindAvailableStorageSlot(
             (__int64)this,
             (__int64)a2,
             (__int64)a3,
             (_QWORD **)this + 3);
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)this + 15, &LockHandle);
  v7 = *v3;
  if ( *v3 != v3 )
  {
    VIDMM_FENCE_STORAGE_PAGE::AssignFenceStorageSlot((VIDMM_FENCE_STORAGE_PAGE *)(v7 - 1), a3);
    if ( v7[12] == -1LL )
    {
      v9 = *v7;
      if ( *(_QWORD **)(*v7 + 8LL) != v7
        || (v10 = (_QWORD *)v7[1], (_QWORD *)*v10 != v7)
        || (*v10 = v9,
            *(_QWORD *)(v9 + 8) = v10,
            v11 = (_QWORD *)((char *)this + 8),
            v12 = *((_QWORD *)this + 1),
            *(VIDMM_PROCESS_FENCE_STORAGE **)(v12 + 8) != (VIDMM_PROCESS_FENCE_STORAGE *)((char *)this + 8)) )
      {
        __fastfail(3u);
      }
      *v7 = v12;
      v7[1] = v11;
      *(_QWORD *)(v12 + 8) = v7;
      *v11 = v7;
    }
    v4 = 1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v4;
}
