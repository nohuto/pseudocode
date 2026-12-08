/*
 * XREFs of PspLockQuotaListShared
 * Callers:
 *     PspAssignProcessQuotaBlock
 *     PspLookupProcessQuotaBlock
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

signed __int64 __fastcall PspLockQuotaListShared(
        struct _KTHREAD *a1,
        volatile signed __int64 *a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  AutoBoost *v5; // rbx
  signed __int64 result; // rax

  --a1->KernelApcDisable;
  v5 = (AutoBoost *)KeAbPreAcquire((__int64)a2, 0LL, 0LL, a4);
  result = _InterlockedCompareExchange64(a2, 17LL, 0LL);
  if ( result )
  {
    result = ExfAcquirePushLockSharedEx((unsigned __int64 *)a2, 0, v5, (struct _KLOCK_ENTRIES *)a2);
  }
  if ( v5 )
  {
    result = KiAbpGlobalState;
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v5 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v5 + 10) = 1;
    }
  }
  return result;
}
