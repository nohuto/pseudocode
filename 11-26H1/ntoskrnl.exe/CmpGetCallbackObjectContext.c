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
  _QWORD *v3; // rbx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v5; // rbp
  void *v6; // rdx
  AutoBoost *v7; // rsi
  _QWORD *i; // rax
  ULONG_PTR v9; // rdx
  signed __int64 v10; // r8

  if ( !a1 )
  {
    return 0LL;
  }
  if ( *a1 != 1803104306 )
  {
    return 0LL;
  }
  v3 = a1 + 18;
  if ( (_QWORD *)*v3 == v3 )
  {
    return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  v5 = 0LL;
  --CurrentThread->KernelApcDisable;
  v7 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&CmpContextListLock, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CmpContextListLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&CmpContextListLock, 0LL, v7, &CmpContextListLock);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v7, v6);
    }
    else
    {
      *((_BYTE *)v7 + 10) = 1;
    }
  }
  for ( i = (_QWORD *)*v3; i != v3; i = (_QWORD *)*i )
  {
    if ( i[4] == *a2 )
    {
      v5 = i[7];
      break;
    }
    if ( i[4] < *a2 )
    {
      break;
    }
  }
  _m_prefetchw(&CmpContextListLock);
  v9 = CmpContextListLock;
  v10 = CmpContextListLock - 16;
  if ( CmpContextListLock >> 4 <= 1 )
  {
    v10 = 0LL;
  }
  if ( (CmpContextListLock & 2) != 0
    || v9 != _InterlockedCompareExchange64((volatile signed __int64 *)&CmpContextListLock, v10, CmpContextListLock) )
  {
    ExfReleasePushLock(&CmpContextListLock);
  }
  KeAbPostRelease((ULONG_PTR)&CmpContextListLock);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v5;
}
