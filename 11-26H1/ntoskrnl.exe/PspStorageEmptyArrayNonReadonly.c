/*
 * XREFs of PspStorageEmptyArrayNonReadonly
 * Callers:
 *     PspStorageEmptyNonReadonly
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall PspStorageEmptyArrayNonReadonly(__int64 a1, unsigned int a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned int v4; // ebp
  unsigned int i; // esi
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v9; // rbx
  AutoBoost *v10; // rax
  void *v11; // rdx
  AutoBoost *v12; // rdi
  unsigned __int64 v13; // rdi
  void *v14; // rdi

  v4 = 0;
  for ( i = 0; i < a2; ++i )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v9 = (unsigned __int64 *)(a1 + 16LL * i);
    v10 = (AutoBoost *)KeAbPreAcquire((__int64)v9, 0LL, 0LL, a4);
    v12 = v10;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v9, v10, (struct _KTHREAD *)v9);
    }
    if ( v12 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v12, v11);
      }
      else
      {
        *((_BYTE *)v12 + 10) = 1;
      }
    }
    v13 = v9[1];
    if ( (v13 & 1) != 0 )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v9);
      }
      KeAbPostRelease((ULONG_PTR)v9);
      KeLeaveCriticalRegion();
    }
    else
    {
      v9[1] = 1LL;
      v14 = (void *)(v13 & 0xFFFFFFFFFFFFFFFEuLL);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v9);
      }
      KeAbPostRelease((ULONG_PTR)v9);
      KeLeaveCriticalRegion();
      if ( v14 )
      {
        ObfDereferenceObjectWithTag(v14, 'tlfD');
        ++v4;
      }
    }
  }
  return v4;
}
