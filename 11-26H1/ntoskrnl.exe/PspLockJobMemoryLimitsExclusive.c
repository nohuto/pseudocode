/*
 * XREFs of PspLockJobMemoryLimitsExclusive
 * Callers:
 *     NtSetInformationJobObject
 *     PspChangeJobMemoryUsageByProcess
 *     PspJobClose
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

void __fastcall PspLockJobMemoryLimitsExclusive(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 *v3; // rdi
  AutoBoost *v4; // rax
  void *v5; // rdx
  AutoBoost *v6; // rbx

  if ( a3 )
  {
    --*(_WORD *)(a3 + 486);
  }
  if ( a1 != a2 )
  {
    v3 = (unsigned __int64 *)(a1 + 1264);
    v4 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 1264), 0LL);
    v6 = v4;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v3, v4, (struct _KTHREAD *)v3);
    }
    if ( v6 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v6, v5);
      }
      else
      {
        *((_BYTE *)v6 + 10) = 1;
      }
    }
  }
}
