/*
 * XREFs of PfSnAllocateEnablePrefetcherTimer
 * Callers:
 *     PfSnBeginBootPhase
 *     PfSnQueueEnablePrefetcherTimer
 * Callees:
 *     ExAllocatePool2
 *     KeInitializeDpc
 *     KeInitializeTimer
 */

_KDPC *__fastcall PfSnAllocateEnablePrefetcherTimer(ULONG a1)
{
  _KTIMER *Pool2; // rax
  _KDPC *v3; // rbx

  Pool2 = (_KTIMER *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x88uLL, 'wPcC');
  v3 = (_KDPC *)Pool2;
  if ( Pool2 )
  {
    KeInitializeTimer(Pool2);
    KeInitializeDpc(v3 + 1, PfSnEnablePrefetcherTimerRoutine, v3);
    v3[2].TargetInfoAsUlong = a1;
  }
  return v3;
}
