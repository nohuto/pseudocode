/*
 * XREFs of ?VidMmSynchronizeWithWorkerThreadRun@@YAXPEBUVIDMM_WORKER_THREAD@@@Z
 * Callers:
 *     ??1VIDMM_DEVICE@@QEAA@XZ
 *     ?DestroyOneAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 * Callees:
 *     <none>
 */

void __fastcall VidMmSynchronizeWithWorkerThreadRun(const struct VIDMM_WORKER_THREAD *a1)
{
  unsigned __int64 *v1; // rbx

  v1 = (unsigned __int64 *)((char *)a1 + 160);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v1, 0);
  v1[1] = (unsigned __int64)KeGetCurrentThread();
  v1[1] = 0LL;
  ExReleasePushLockExclusiveEx(v1, 0);
  KeLeaveCriticalRegion();
}
