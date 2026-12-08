/*
 * XREFs of PspLockUnlockProcessExclusive
 * Callers:
 *     NtGetNextProcess
 *     NtSetInformationProcess
 *     PspAssignPrimaryToken
 *     PspDisablePrimaryTokenExchange
 *     PspSetProcessAffinityUpdateMode
 * Callees:
 *     ExfAcquireReleasePushLockExclusive
 *     KiLeaveCriticalRegionUnsafe
 */

_QWORD *__fastcall PspLockUnlockProcessExclusive(__int64 a1, struct _KTHREAD *a2)
{
  struct _KTHREAD *v3; // rcx
  signed __int32 v5[10]; // [rsp+0h] [rbp-28h] BYREF

  --a2->KernelApcDisable;
  v3 = (struct _KTHREAD *)(a1 + 456);
  _InterlockedOr(v5, 0);
  if ( (*(_QWORD *)&v3->Header.Lock & 1) != 0 )
  {
    ExfAcquireReleasePushLockExclusive(v3);
  }
  return KiLeaveCriticalRegionUnsafe(a2);
}
