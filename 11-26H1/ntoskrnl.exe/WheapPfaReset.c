/*
 * XREFs of WheapPfaReset
 * Callers:
 *     WheaRegChangeNotifyCallback
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

void __fastcall WheapPfaReset(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v5; // rax
  void *v6; // rdx
  signed __int8 v7; // cf
  AutoBoost *v8; // rbx
  PVOID *v9; // rbx
  PVOID *v10; // rax
  PVOID **v11; // rdx
  PVOID *v12; // rcx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = (AutoBoost *)KeAbPreAcquire((__int64)&WheapPfaLock, 0LL, 0LL, a4);
  v7 = _interlockedbittestandset64((volatile signed __int32 *)&WheapPfaLock, 0LL);
  v8 = v5;
  if ( v7 )
  {
    ExfAcquirePushLockExclusiveEx(&WheapPfaLock, v5, (struct _KTHREAD *)&WheapPfaLock);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, v6);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  v9 = (PVOID *)WheapPfaList;
  while ( v9 != &WheapPfaList )
  {
    v10 = (PVOID *)*v9;
    if ( *((PVOID **)*v9 + 1) != v9 || (v11 = (PVOID **)v9[1], *v11 != v9) )
    {
      __fastfail(3u);
    }
    *v11 = v10;
    v12 = v9;
    v10[1] = v11;
    v9 = v10;
    ExFreePoolWithTag(v12, 'aehW');
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&WheapPfaLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&WheapPfaLock);
  }
  KeAbPostRelease((ULONG_PTR)&WheapPfaLock);
  KeLeaveCriticalRegion();
}
