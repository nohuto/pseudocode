/*
 * XREFs of SwitchFromTask
 * Callers:
 *     ?VidMmCancelTask@@YAXPEAUVIDMM_WORKER_THREAD2@@PEAUVIDMM_TASK@@@Z
 * Callees:
 *     <none>
 */

void __fastcall SwitchFromTask(__int64 a1, __int64 a2)
{
  unsigned __int64 *v3; // rdi

  if ( *(_QWORD *)(a1 + 5920) == a2 )
  {
    v3 = (unsigned __int64 *)(a1 + 5344);
    *(_BYTE *)(a1 + 5928) = 1;
    *(_QWORD *)(a1 + 5352) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(a1 + 5344), 0);
    KeLeaveCriticalRegion();
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 160), 0);
    *(_QWORD *)(a1 + 168) = KeGetCurrentThread();
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v3, 0);
    v3[1] = (unsigned __int64)KeGetCurrentThread();
    *(_QWORD *)(a1 + 168) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(a1 + 160), 0);
    KeLeaveCriticalRegion();
  }
}
