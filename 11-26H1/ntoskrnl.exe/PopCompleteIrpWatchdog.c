/*
 * XREFs of PopCompleteIrpWatchdog
 * Callers:
 *     PopDequeueQuerySetIrp
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeCancelTimer
 *     KeReleaseSpinLock
 *     PopIrpWatchdogBugcheck
 */

void __fastcall PopCompleteIrpWatchdog(__int64 a1)
{
  bool v1; // di
  __int64 v2; // rbx
  KIRQL v3; // bp
  __int64 v4; // rdx
  __int64 v5; // r8
  SIZE_T v6; // r9

  v1 = 0;
  v2 = *(_QWORD *)(a1 + 72LL * *(char *)(a1 + 66) + 200);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 288));
  if ( *(_DWORD *)(v2 + 296) == 1 && !KeCancelTimer((PKTIMER)(v2 + 56)) )
  {
    v1 = *(_DWORD *)(v2 + 296) == 1;
  }
  *(_DWORD *)(v2 + 296) = 2;
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 288), v3);
  if ( v1 )
  {
    PopIrpWatchdogBugcheck(v2, v4, v5, v6);
  }
}
