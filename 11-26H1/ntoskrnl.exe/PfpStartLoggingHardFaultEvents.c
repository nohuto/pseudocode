/*
 * XREFs of PfpStartLoggingHardFaultEvents
 * Callers:
 *     PfPowerActionNotify
 * Callees:
 *     ExAllocatePool2
 *     KeAcquireSpinLockRaiseToDpc
 *     KeInitializeDpc
 *     KeInitializeTimer
 *     KeReleaseSpinLock
 *     KiSetTimerEx
 */

__int64 PfpStartLoggingHardFaultEvents()
{
  _DWORD *Pool2; // rax
  __int64 v1; // rdi
  KIRQL v3; // al

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xA8uLL, 'DPfP');
  v1 = (__int64)Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2[40] = 0;
  v3 = KeAcquireSpinLockRaiseToDpc(&qword_140E674D8);
  *(_DWORD *)(v1 + 164) = ++dword_140E674E4;
  _InterlockedOr((_DWORD *)&xmmword_140F14668 + 1, 1u);
  KeReleaseSpinLock(&qword_140E674D8, v3);
  KeInitializeTimer((PKTIMER)(v1 + 64));
  KeInitializeDpc((PRKDPC)v1, PfpPowerActionDpcRoutine, (PVOID)v1);
  KiSetTimerEx(v1 + 64, -200000000LL, 0, 0, v1);
  return 0LL;
}
