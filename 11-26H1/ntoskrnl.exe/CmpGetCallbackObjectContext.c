/*
 * XREFs of CmpGetCallbackObjectContext
 * Callers:
 *     CmpCallbackFillObjectContext
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 */

__int64 __fastcall CmpGetCallbackObjectContext(_DWORD *a1, _QWORD *a2)
{
  struct _KLOCK_ENTRIES *v2; // r9
  _QWORD *v4; // rbx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v6; // rbp
  void *v7; // rdx
  AutoBoost *v8; // rsi
  _QWORD *i; // rax
  ULONG_PTR v10; // rdx
  signed __int64 v11; // r8

  if ( !a1 )
  {
    return 0LL;
  }
  if ( *a1 != 1803104306 )
  {
    return 0LL;
  }
  v4 = a1 + 18;
  if ( (_QWORD *)*v4 == v4 )
  {
    return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  v6 = 0LL;
  --CurrentThread->KernelApcDisable;
  v8 = (AutoBoost *)KeAbPreAcquire((__int64)&CmpContextListLock, 0LL, 0LL, v2);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CmpContextListLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&CmpContextListLock, 0, v8, (struct _KLOCK_ENTRIES *)&CmpContextListLock);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, v7);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  for ( i = (_QWORD *)*v4; i != v4; i = (_QWORD *)*i )
  {
    if ( i[4] == *a2 )
    {
      v6 = i[7];
      break;
    }
    if ( i[4] < *a2 )
    {
      break;
    }
  }
  _m_prefetchw(&CmpContextListLock);
  v10 = CmpContextListLock;
  v11 = CmpContextListLock - 16;
  if ( CmpContextListLock >> 4 <= 1 )
  {
    v11 = 0LL;
  }
  if ( (CmpContextListLock & 2) != 0
    || v10 != _InterlockedCompareExchange64((volatile signed __int64 *)&CmpContextListLock, v11, CmpContextListLock) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)&CmpContextListLock);
  }
  KeAbPostRelease((ULONG_PTR)&CmpContextListLock);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v6;
}
