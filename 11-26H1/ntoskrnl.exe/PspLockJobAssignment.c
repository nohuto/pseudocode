/*
 * XREFs of PspLockJobAssignment
 * Callers:
 *     PspAssignProcessToJob
 *     PspGetJobLockHierarchyForDeletion
 *     PspLockJobChain
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

void __fastcall PspLockJobAssignment(struct _KTHREAD *a1)
{
  struct _KLOCK_ENTRIES *v1; // r9
  AutoBoost *v2; // rax
  void *v3; // rdx
  AutoBoost *v4; // rbx

  if ( a1 )
  {
    --a1->SpecialApcDisable;
  }
  v2 = (AutoBoost *)KeAbPreAcquire((__int64)&PspJobAssignmentLock, 0LL, 0LL, v1);
  v4 = v2;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&PspJobAssignmentLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&PspJobAssignmentLock, v2, (struct _KTHREAD *)&PspJobAssignmentLock);
  }
  if ( v4 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v4, v3);
    }
    else
    {
      *((_BYTE *)v4 + 10) = 1;
    }
  }
}
