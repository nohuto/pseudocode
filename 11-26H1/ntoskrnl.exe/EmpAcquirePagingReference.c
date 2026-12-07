/*
 * XREFs of EmpAcquirePagingReference
 * Callers:
 *     EmClientQueryRuleState
 *     EmClientRuleEvaluate
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

char EmpAcquirePagingReference()
{
  char v0; // di
  AutoBoost *v1; // rax
  void *v2; // rdx
  signed __int8 v3; // cf
  AutoBoost *v4; // rbx

  v0 = 0;
  v1 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&EmpPagingLock, 0LL);
  v3 = _interlockedbittestandset64((volatile signed __int32 *)&EmpPagingLock, 0LL);
  v4 = v1;
  if ( v3 )
  {
    ExfAcquirePushLockExclusiveEx(&EmpPagingLock, v1, (struct _KTHREAD *)&EmpPagingLock);
  }
  if ( v4 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v4, v2);
    }
    else
    {
      *((_BYTE *)v4 + 10) = 1;
    }
  }
  if ( dword_140F88438 < 0 )
  {
    v0 = 1;
    dword_140F88438 = dword_140F88438 & 0x80000000 | (dword_140F88438 + 1) & 0x7FFFFFFF;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EmpPagingLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&EmpPagingLock);
  }
  KeAbPostRelease((ULONG_PTR)&EmpPagingLock);
  return v0;
}
