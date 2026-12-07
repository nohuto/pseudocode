/*
 * XREFs of ?AllocateFenceStorageSlot@VIDMM_PROCESS_FENCE_STORAGE@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@I@Z
 * Callers:
 *     VidMmAllocateFenceStorageSlot
 * Callees:
 *     ??0VIDMM_FENCE_STORAGE_PAGE@@QEAA@AEAVVIDMM_PROCESS_FENCE_STORAGE@@_NW4VIDMM_NATIVE_FENCE_STORAGE_TYPE@@11@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AssignFenceStorageSlot@VIDMM_FENCE_STORAGE_PAGE@@QEAAXPEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 *     ?DestroyFenceStoragePage@VIDMM_FENCE_STORAGE_PAGE@@QEAAXXZ
 *     ?FindAvailableCurrentValueStorageSlot@VIDMM_PROCESS_FENCE_STORAGE@@AEAA_NPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 *     ?FindAvailableFenceStorageSlot@VIDMM_PROCESS_FENCE_STORAGE@@AEAA_NPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 *     ?FindAvailableMonitoredValueStorageSlot@VIDMM_PROCESS_FENCE_STORAGE@@AEAA_NPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 *     ?GetFenceStorageAllocInfo@@YAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEAU_DXGK_ALLOCATIONINFO@@@Z
 *     ?Init@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEAVVIDMM_PROCESS@@IPEAX@Z
 *     memset
 */

__int64 __fastcall VIDMM_PROCESS_FENCE_STORAGE::AllocateFenceStorageSlot(
        KSPIN_LOCK *this,
        struct VIDMM_GLOBAL **a2,
        struct VIDMM_MONITORED_FENCE_STORAGE *a3,
        unsigned int a4)
{
  KSPIN_LOCK v7; // rcx
  PVOID v9; // rax
  VIDMM_FENCE_STORAGE_PAGE *v10; // rax
  struct VIDMM_PROCESS *v11; // r9
  VIDMM_FENCE_STORAGE_PAGE *v12; // rbx
  int v13; // edi
  VIDMM_FENCE_STORAGE_PAGE *v14; // rcx
  char *v15; // r14
  __int64 v16; // rcx
  _QWORD *v17; // rax
  struct VIDMM_GLOBAL *v18; // rdi
  __int64 v19; // rbx
  PVOID v20; // rax
  VIDMM_FENCE_STORAGE_PAGE *v21; // rax
  PVOID v22; // rax
  VIDMM_FENCE_STORAGE_PAGE *v23; // rax
  unsigned int v24; // [rsp+28h] [rbp-49h]
  unsigned int v25; // [rsp+28h] [rbp-49h]
  unsigned int v26; // [rsp+28h] [rbp-49h]
  void *v27; // [rsp+30h] [rbp-41h]
  void *v28; // [rsp+30h] [rbp-41h]
  void *v29; // [rsp+30h] [rbp-41h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-39h] BYREF
  _DXGK_ALLOCATIONINFO v31; // [rsp+58h] [rbp-19h] BYREF

  if ( (*((_DWORD *)a3 + 13) & 8) != 0 )
  {
    v18 = *a2;
    v19 = *(_QWORD *)(*((_QWORD *)*a2 + 5041) + 8LL * a4);
    memset(&v31, 0, sizeof(v31));
    GetFenceStorageAllocInfo(v18, a3, &v31);
    if ( (*(_DWORD *)(v19 + 84) & v31.SupportedWriteSegmentSet) == 0 )
    {
      *((_DWORD *)a3 + 13) &= ~8u;
      *((_BYTE *)a3 + 40) &= ~4u;
    }
  }
  v7 = *this;
  if ( (*((_BYTE *)a3 + 40) & 1) != 0 )
  {
    if ( v7 )
    {
      ++*(_DWORD *)(v7 + 260);
    }
    if ( *((_DWORD *)a3 + 11) == 1 )
    {
      if ( !VIDMM_PROCESS_FENCE_STORAGE::FindAvailableCurrentValueStorageSlot(
              (VIDMM_PROCESS_FENCE_STORAGE *)this,
              (struct VIDMM_DEVICE *)a2,
              a3) )
      {
        v20 = operator new(0xF0uLL, 0x34346956u, POOL_FLAG_NON_PAGED);
        if ( v20 )
        {
          v21 = (VIDMM_FENCE_STORAGE_PAGE *)VIDMM_FENCE_STORAGE_PAGE::VIDMM_FENCE_STORAGE_PAGE(
                                              (__int64)v20,
                                              (__int64)this,
                                              1,
                                              1,
                                              0,
                                              (*((_BYTE *)a3 + 40) & 4) != 0);
          v12 = v21;
          if ( v21 )
          {
            v13 = VIDMM_FENCE_STORAGE_PAGE::Init(v21, (struct VIDMM_DEVICE *)a2, a3, 0LL, v25, (ULONG_PTR)v28);
            v14 = v12;
            if ( v13 < 0 )
            {
              goto LABEL_11;
            }
            VIDMM_FENCE_STORAGE_PAGE::AssignFenceStorageSlot(v12, a3);
            memset(&LockHandle, 0, sizeof(LockHandle));
            KeAcquireInStackQueuedSpinLock(this + 15, &LockHandle);
            v15 = (char *)(this + 9);
            goto LABEL_13;
          }
        }
        return 3221225495LL;
      }
    }
    else if ( !VIDMM_PROCESS_FENCE_STORAGE::FindAvailableMonitoredValueStorageSlot(
                 (VIDMM_PROCESS_FENCE_STORAGE *)this,
                 (struct VIDMM_DEVICE *)a2,
                 a3) )
    {
      v22 = operator new(0xF0uLL, 0x34346956u, POOL_FLAG_NON_PAGED);
      if ( v22 )
      {
        v23 = (VIDMM_FENCE_STORAGE_PAGE *)VIDMM_FENCE_STORAGE_PAGE::VIDMM_FENCE_STORAGE_PAGE(
                                            (__int64)v22,
                                            (__int64)this,
                                            1,
                                            2,
                                            0,
                                            (*((_BYTE *)a3 + 40) & 4) != 0);
        v12 = v23;
        if ( v23 )
        {
          v13 = VIDMM_FENCE_STORAGE_PAGE::Init(v23, (struct VIDMM_DEVICE *)a2, a3, 0LL, v26, (ULONG_PTR)v29);
          v14 = v12;
          if ( v13 < 0 )
          {
            goto LABEL_11;
          }
          VIDMM_FENCE_STORAGE_PAGE::AssignFenceStorageSlot(v12, a3);
          memset(&LockHandle, 0, sizeof(LockHandle));
          KeAcquireInStackQueuedSpinLock(this + 15, &LockHandle);
          v15 = (char *)(this + 11);
          goto LABEL_13;
        }
      }
      return 3221225495LL;
    }
    return 0LL;
  }
  if ( v7 )
  {
    ++*(_DWORD *)(v7 + 256);
  }
  if ( VIDMM_PROCESS_FENCE_STORAGE::FindAvailableFenceStorageSlot(
         (VIDMM_PROCESS_FENCE_STORAGE *)this,
         (struct VIDMM_DEVICE *)a2,
         a3) )
  {
    return 0LL;
  }
  v9 = operator new(0xF0uLL, 0x34346956u, POOL_FLAG_NON_PAGED);
  if ( !v9 )
  {
    return 3221225495LL;
  }
  v10 = (VIDMM_FENCE_STORAGE_PAGE *)VIDMM_FENCE_STORAGE_PAGE::VIDMM_FENCE_STORAGE_PAGE(
                                      (__int64)v9,
                                      (__int64)this,
                                      0,
                                      0,
                                      0,
                                      0);
  v12 = v10;
  if ( !v10 )
  {
    return 3221225495LL;
  }
  v13 = VIDMM_FENCE_STORAGE_PAGE::Init(v10, (struct VIDMM_DEVICE *)a2, a3, v11, v24, (ULONG_PTR)v27);
  v14 = v12;
  if ( v13 >= 0 )
  {
    VIDMM_FENCE_STORAGE_PAGE::AssignFenceStorageSlot(v12, a3);
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock(this + 15, &LockHandle);
    v15 = (char *)(this + 3);
LABEL_13:
    v16 = *(_QWORD *)v15;
    v17 = (_QWORD *)((char *)v12 + 8);
    if ( *(char **)(*(_QWORD *)v15 + 8LL) != v15 )
    {
      __fastfail(3u);
    }
    *v17 = v16;
    *((_QWORD *)v12 + 2) = v15;
    *(_QWORD *)(v16 + 8) = v17;
    *(_QWORD *)v15 = v17;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 0LL;
  }
LABEL_11:
  VIDMM_FENCE_STORAGE_PAGE::DestroyFenceStoragePage(v14);
  return (unsigned int)v13;
}
