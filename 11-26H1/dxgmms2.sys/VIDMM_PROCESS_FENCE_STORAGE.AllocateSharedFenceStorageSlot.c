/*
 * XREFs of ?AllocateSharedFenceStorageSlot@VIDMM_PROCESS_FENCE_STORAGE@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEAVVIDMM_PROCESS@@@Z
 * Callers:
 *     VidMmAllocateFenceStorageSlot
 * Callees:
 *     ??0VIDMM_FENCE_STORAGE_PAGE@@QEAA@AEAVVIDMM_PROCESS_FENCE_STORAGE@@_NW4VIDMM_NATIVE_FENCE_STORAGE_TYPE@@11@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AssignFenceStorageSlot@VIDMM_FENCE_STORAGE_PAGE@@QEAAXPEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 *     ?DestroyFenceStoragePage@VIDMM_FENCE_STORAGE_PAGE@@QEAAXXZ
 *     ?Init@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEAVVIDMM_PROCESS@@IPEAX@Z
 */

__int64 __fastcall VIDMM_PROCESS_FENCE_STORAGE::AllocateSharedFenceStorageSlot(
        KSPIN_LOCK *this,
        struct VIDMM_DEVICE *a2,
        struct VIDMM_MONITORED_FENCE_STORAGE *a3,
        struct VIDMM_PROCESS *a4)
{
  PVOID v8; // rax
  VIDMM_FENCE_STORAGE_PAGE *v9; // rax
  VIDMM_FENCE_STORAGE_PAGE *v10; // rdi
  int v11; // esi
  KSPIN_LOCK **v12; // rcx
  KSPIN_LOCK v13; // rdx
  KSPIN_LOCK *v14; // rax
  unsigned int v16; // [rsp+20h] [rbp-38h]
  void *v17; // [rsp+28h] [rbp-30h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  *((_BYTE *)a3 + 40) &= ~4u;
  *((_DWORD *)a3 + 13) &= ~8u;
  v8 = operator new(0xF0uLL, 0x34346956u, POOL_FLAG_NON_PAGED);
  if ( !v8 )
  {
    return 3221225495LL;
  }
  v9 = (VIDMM_FENCE_STORAGE_PAGE *)VIDMM_FENCE_STORAGE_PAGE::VIDMM_FENCE_STORAGE_PAGE(
                                     (__int64)v8,
                                     (__int64)this,
                                     *((_BYTE *)a3 + 40) & 1,
                                     *((_DWORD *)a3 + 11),
                                     1,
                                     (*((_BYTE *)a3 + 40) & 4) != 0);
  v10 = v9;
  if ( !v9 )
  {
    return 3221225495LL;
  }
  v11 = VIDMM_FENCE_STORAGE_PAGE::Init(v9, a2, a3, a4, v16, v17);
  if ( v11 < 0 )
  {
    VIDMM_FENCE_STORAGE_PAGE::DestroyFenceStoragePage(v10);
    return (unsigned int)v11;
  }
  else
  {
    VIDMM_FENCE_STORAGE_PAGE::AssignFenceStorageSlot(v10, a3);
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock(this + 15, &LockHandle);
    v12 = (KSPIN_LOCK **)(this + 13);
    v13 = this[13];
    v14 = (KSPIN_LOCK *)((char *)v10 + 8);
    if ( *(KSPIN_LOCK **)(v13 + 8) != this + 13 )
    {
      __fastfail(3u);
    }
    *v14 = v13;
    *((_QWORD *)v10 + 2) = v12;
    *(_QWORD *)(v13 + 8) = v14;
    *v12 = v14;
    if ( (*((_BYTE *)a3 + 40) & 1) != 0 )
    {
      ++VIDMM_PROCESS_FENCE_STORAGE::_GlobalTotalSharedNativeFence;
    }
    else
    {
      ++VIDMM_PROCESS_FENCE_STORAGE::_GlobalTotalSharedMonitoredFence;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 0LL;
  }
}
