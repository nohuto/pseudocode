/*
 * XREFs of PspLockQuotaListExclusive
 * Callers:
 *     PspLookupProcessQuotaBlock
 *     PspRemoveQuotaBlock
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

void __fastcall PspLockQuotaListExclusive(struct _KTHREAD *a1, struct _KTHREAD *a2)
{
  struct _KLOCK_ENTRIES *v2; // r9
  AutoBoost *v4; // rax
  void *v5; // rdx
  AutoBoost *v6; // rbx

  --a1->KernelApcDisable;
  v4 = (AutoBoost *)KeAbPreAcquire((__int64)a2, 0LL, 0LL, v2);
  v6 = v4;
  if ( _interlockedbittestandset64(&a2->Header.Lock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)a2, v4, a2);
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
