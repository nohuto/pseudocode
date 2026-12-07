/*
 * XREFs of PiUEventNotifyClientPendingEvent
 * Callers:
 *     PiUEventHandleGetEvent
 *     PiUEventNotifyClient
 * Callees:
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     PiUEventEstimateRequiredClientBufferSize
 *     ZwUpdateWnfStateData
 */

NTSTATUS __fastcall PiUEventNotifyClientPendingEvent(__int64 a1)
{
  int v2; // eax
  _FAST_MUTEX *v3; // rcx
  int Buffer; // [rsp+50h] [rbp+8h] BYREF

  Buffer = 0;
  ExAcquireFastMutex(*(PKGUARDED_MUTEX *)(a1 + 16));
  v2 = PiUEventEstimateRequiredClientBufferSize(a1);
  v3 = *(_FAST_MUTEX **)(a1 + 16);
  Buffer = v2;
  KeReleaseGuardedMutex(v3);
  return ZwUpdateWnfStateData((PCWNF_STATE_NAME)(a1 + 88), &Buffer, 4u, 0LL, 0LL, 0, 0);
}
