/*
 * XREFs of ExpInsertTimerResolutionEntry
 * Callers:
 *     NtSetTimerResolution
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

void __fastcall ExpInsertTimerResolutionEntry(__int64 a1)
{
  KIRQL v2; // al
  __int64 v3; // rdx

  v2 = KeAcquireSpinLockRaiseToDpc(&ExpKernelResolutionLock);
  v3 = ExpTimerResolutionListHead;
  if ( *(__int64 **)(ExpTimerResolutionListHead + 8) != &ExpTimerResolutionListHead )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a1 + 1448) = &ExpTimerResolutionListHead;
  *(_QWORD *)(a1 + 1440) = v3;
  *(_QWORD *)(v3 + 8) = a1 + 1440;
  ExpTimerResolutionListHead = a1 + 1440;
  KeReleaseSpinLock(&ExpKernelResolutionLock, v2);
}
