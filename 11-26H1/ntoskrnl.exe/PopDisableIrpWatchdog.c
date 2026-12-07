/*
 * XREFs of PopDisableIrpWatchdog
 * Callers:
 *     PopDequeueQuerySetIrp
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeCancelTimer
 *     KeReleaseSpinLock
 *     PopIrpWatchdogBugcheck
 */

void __fastcall PopDisableIrpWatchdog(__int64 a1)
{
  bool v1; // di
  __int64 v2; // rbx
  KIRQL v3; // bp
  BOOLEAN v4; // al
  __int64 v5; // rdx
  __int64 v6; // r8
  SIZE_T v7; // r9

  v1 = 0;
  v2 = *(_QWORD *)(a1 + 72LL * *(char *)(a1 + 66) + 200);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 288));
  if ( *(_DWORD *)(v2 + 188) == 1 && *(_DWORD *)(v2 + 296) == 1 )
  {
    v4 = KeCancelTimer((PKTIMER)(v2 + 56));
    *(_DWORD *)(v2 + 296) = 0;
    v1 = v4 == 0;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 288), v3);
  if ( v1 )
  {
    PopIrpWatchdogBugcheck(v2, v5, v6, v7);
  }
}
