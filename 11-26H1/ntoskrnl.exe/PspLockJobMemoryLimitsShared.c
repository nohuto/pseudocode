/*
 * XREFs of PspLockJobMemoryLimitsShared
 * Callers:
 *     NtQueryInformationJobObject
 *     NtSetInformationJobObject
 *     PspApplyJobLimitsToProcess
 *     PspEnforceLimitsJobPostCallback
 *     PsReportProcessMemoryLimitViolation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

void __fastcall PspLockJobMemoryLimitsShared(__int64 a1, struct _KTHREAD *a2)
{
  struct _KLOCK_ENTRIES *v2; // r9
  unsigned __int64 *v3; // rdi
  void *v4; // rdx
  AutoBoost *v5; // rbx

  if ( a2 )
  {
    --a2->SpecialApcDisable;
  }
  v3 = (unsigned __int64 *)(a1 + 1264);
  v5 = (AutoBoost *)KeAbPreAcquire(a1 + 1264, 0LL, 0LL, v2);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v3, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v3, 0, v5, (struct _KLOCK_ENTRIES *)v3);
  }
  if ( v5 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v5, v4);
    }
    else
    {
      *((_BYTE *)v5 + 10) = 1;
    }
  }
}
