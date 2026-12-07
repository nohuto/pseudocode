/*
 * XREFs of EmpReleasePagingReference
 * Callers:
 *     EmClientQueryRuleState
 *     EmClientRuleEvaluate
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeSetEvent
 */

__int64 EmpReleasePagingReference()
{
  AutoBoost *v0; // rax
  void *v1; // rdx
  signed __int8 v2; // cf
  AutoBoost *v3; // rbx

  v0 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&EmpPagingLock, 0LL);
  v2 = _interlockedbittestandset64((volatile signed __int32 *)&EmpPagingLock, 0LL);
  v3 = v0;
  if ( v2 )
  {
    ExfAcquirePushLockExclusiveEx(&EmpPagingLock, v0, (struct _KTHREAD *)&EmpPagingLock);
  }
  if ( v3 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v3, v1);
    }
    else
    {
      *((_BYTE *)v3 + 10) = 1;
    }
  }
  dword_140F88438 = dword_140F88438 & 0x80000000 | (dword_140F88438 - 1) & 0x7FFFFFFF;
  if ( (dword_140F88438 & 0x7FFFFFFF) == 0 && EmpPagingStatus )
  {
    KeSetEvent(EmpPagingStatus, 0, 0);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EmpPagingLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&EmpPagingLock);
  }
  return KeAbPostRelease((ULONG_PTR)&EmpPagingLock);
}
