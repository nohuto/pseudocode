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

void __fastcall PspLockJobMemoryLimitsShared(__int64 a1, __int64 a2)
{
  volatile signed __int64 *v2; // rdi
  void *v3; // rdx
  AutoBoost *v4; // rbx

  if ( a2 )
  {
    --*(_WORD *)(a2 + 486);
  }
  v2 = (volatile signed __int64 *)(a1 + 1264);
  v4 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 1264), 0LL);
  if ( _InterlockedCompareExchange64(v2, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v2, 0LL, v4, v2);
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
