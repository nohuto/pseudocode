/*
 * XREFs of ExpWnfAcquireSubscriptionByName
 * Callers:
 *     NtUnsubscribeWnfStateChange
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall ExpWnfAcquireSubscriptionByName(
        __int64 a1,
        __int64 a2,
        _EX_RUNDOWN_REF **a3,
        struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 *v4; // rdi
  void *v8; // rdx
  AutoBoost *v9; // rsi
  _EX_RUNDOWN_REF *i; // rcx
  _EX_RUNDOWN_REF *v11; // rsi
  __int64 result; // rax

  v4 = (unsigned __int64 *)(a2 + 80);
  v9 = (AutoBoost *)KeAbPreAcquire(a2 + 80, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v4, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v4, 0, v9, (struct _KLOCK_ENTRIES *)v4);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, v8);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  for ( i = *(_EX_RUNDOWN_REF **)(a2 + 88); i != (_EX_RUNDOWN_REF *)(a2 + 88); i = (_EX_RUNDOWN_REF *)i->Count )
  {
    v11 = i - 3;
    if ( i[4].Count == a1 )
    {
      ExAcquireRundownProtection_0(i - 2);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v4, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(v4);
      }
      KeAbPostRelease((ULONG_PTR)v4);
      result = 0LL;
      *a3 = v11;
      return result;
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v4, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v4);
  }
  KeAbPostRelease((ULONG_PTR)v4);
  return 3221225524LL;
}
