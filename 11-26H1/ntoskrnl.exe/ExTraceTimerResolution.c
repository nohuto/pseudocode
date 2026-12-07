/*
 * XREFs of ExTraceTimerResolution
 * Callers:
 *     PopDiagTraceControlCallback
 * Callees:
 *     ExAcquireTimeRefreshLockShared
 *     ExReleaseTimeRefreshLockShared
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PoRundownSystemTimer
 *     PoTraceSystemTimerResolution
 */

void __fastcall ExTraceTimerResolution(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  KIRQL v4; // al
  int v5; // r15d
  int v6; // r14d
  int v7; // ebp
  int v8; // esi
  char v9; // di
  char v10; // bl
  __int64 *i; // rbx

  ExAcquireTimeRefreshLockShared(a1, a2, a3, a4);
  v4 = KeAcquireSpinLockRaiseToDpc(&ExpKernelResolutionLock);
  v5 = KeNonHrTimeIncrement;
  v6 = KeMinimumIncrement;
  v7 = KeMaximumIncrement;
  v8 = ExpKernelResolutionCount;
  v9 = ExpKernelRequestedTimerResolution;
  v10 = KeTimeIncrement;
  KeReleaseSpinLock(&ExpKernelResolutionLock, v4);
  PoRundownSystemTimer(v5, v6, v7, v8, v9, v10);
  for ( i = (__int64 *)ExpTimerResolutionListHead; i != &ExpTimerResolutionListHead; i = (__int64 *)*i )
  {
    PoTraceSystemTimerResolution(1, (__int64)(i - 180));
  }
  ExReleaseTimeRefreshLockShared();
}
