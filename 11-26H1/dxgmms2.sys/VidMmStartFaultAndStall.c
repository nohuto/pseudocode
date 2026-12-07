/*
 * XREFs of ?VidMmStartFaultAndStall@@YAXPEAVVIDMM_GLOBAL@@@Z
 * Callers:
 *     ?VidMmUpgradeAllocation@@YAJPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callees:
 *     ?UpdateCurrentUpgradedGpuVaRange@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K1@Z
 *     memset
 */

void __fastcall VidMmStartFaultAndStall(struct VIDMM_GLOBAL *a1)
{
  struct VIDMM_GLOBAL_ALLOC *v1; // rdx
  __int64 v3; // r9
  unsigned __int64 v4; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = (struct VIDMM_GLOBAL_ALLOC *)*((_QWORD *)a1 + 5581);
  v3 = *((_QWORD *)a1 + 5578);
  v4 = *((_QWORD *)a1 + 5572);
  *((_QWORD *)a1 + 5582) = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v1 + 6) + 8LL) + 24LL);
  VIDMM_GLOBAL::UpdateCurrentUpgradedGpuVaRange(a1, v1, v4, v3);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 5608, &LockHandle);
  *((_BYTE *)a1 + 44714) = 1;
  memset((char *)a1 + 44796, 0, 0x40uLL);
  *((_DWORD *)a1 + 11198) = -1;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
