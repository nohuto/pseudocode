/*
 * XREFs of ExpRemoveHandleTable
 * Callers:
 *     ExDestroyHandleTable
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 */

_QWORD *__fastcall ExpRemoveHandleTable(__int64 a1)
{
  struct _KLOCK_ENTRIES *v1; // r9
  struct _KTHREAD *CurrentThread; // rbp
  AutoBoost *v4; // rax
  void *v5; // rdx
  signed __int8 v6; // cf
  AutoBoost *v7; // rbx
  _QWORD *v8; // rbx
  __int64 v9; // rax
  _QWORD *v10; // rdx
  _QWORD *result; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v4 = (AutoBoost *)KeAbPreAcquire((__int64)&HandleTableListLock, 0LL, 0LL, v1);
  v6 = _interlockedbittestandset64((volatile signed __int32 *)&HandleTableListLock, 0LL);
  v7 = v4;
  if ( v6 )
  {
    ExfAcquirePushLockExclusiveEx(&HandleTableListLock, v4, (struct _KTHREAD *)&HandleTableListLock);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v7, v5);
    }
    else
    {
      *((_BYTE *)v7 + 10) = 1;
    }
  }
  v8 = (_QWORD *)(a1 + 24);
  v9 = *(_QWORD *)(a1 + 24);
  if ( *(_QWORD *)(v9 + 8) != a1 + 24 || (v10 = *(_QWORD **)(a1 + 32), (_QWORD *)*v10 != v8) )
  {
    __fastfail(3u);
  }
  *v10 = v9;
  *(_QWORD *)(v9 + 8) = v10;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HandleTableListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&HandleTableListLock);
  }
  KeAbPostRelease((ULONG_PTR)&HandleTableListLock);
  result = KeLeaveCriticalRegionThread((__int64)CurrentThread);
  *(_QWORD *)(a1 + 32) = v8;
  *v8 = v8;
  return result;
}
