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

void __fastcall PspLockJobAssignment(__int64 a1)
{
  AutoBoost *v1; // rax
  void *v2; // rdx
  AutoBoost *v3; // rbx

  if ( a1 )
  {
    --*(_WORD *)(a1 + 486);
  }
  v1 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&PspJobAssignmentLock, 0LL);
  v3 = v1;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&PspJobAssignmentLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&PspJobAssignmentLock, v1, (struct _KTHREAD *)&PspJobAssignmentLock);
  }
  if ( v3 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v3, v2);
    }
    else
    {
      *((_BYTE *)v3 + 10) = 1;
    }
  }
}
