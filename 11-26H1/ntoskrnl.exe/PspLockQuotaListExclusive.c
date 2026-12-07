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

void __fastcall PspLockQuotaListExclusive(__int64 a1, struct _KTHREAD *a2)
{
  AutoBoost *v3; // rax
  void *v4; // rdx
  AutoBoost *v5; // rbx

  --*(_WORD *)(a1 + 484);
  v3 = (AutoBoost *)KeAbPreAcquire(a2, 0LL);
  v5 = v3;
  if ( _interlockedbittestandset64(&a2->Header.Lock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)a2, v3, a2);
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
