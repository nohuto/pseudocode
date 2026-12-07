/*
 * XREFs of PspStorageRemoveObject
 * Callers:
 *     PsRemoveSiloContext
 *     PsUnregisterSiloMonitor
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     PspGetStorageArrayIfPossible
 */

__int64 __fastcall PspStorageRemoveObject(__int64 a1, unsigned int a2, char a3, unsigned __int64 *a4)
{
  __int64 result; // rax
  struct _KLOCK_ENTRIES *v7; // r9
  int v8; // esi
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v10; // rdi
  AutoBoost *v11; // rax
  void *v12; // rdx
  AutoBoost *v13; // rbx
  unsigned __int64 v14; // rbx
  unsigned int v15; // [rsp+20h] [rbp-48h] BYREF
  __int64 v16[8]; // [rsp+28h] [rbp-40h] BYREF

  v15 = 0;
  v16[0] = 0LL;
  result = PspGetStorageArrayIfPossible(a1, a2, &v15, v16);
  v8 = result;
  if ( (int)result >= 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v10 = (unsigned __int64 *)(v16[0] + 16LL * v15);
    v11 = (AutoBoost *)KeAbPreAcquire((__int64)v10, 0LL, 0LL, v7);
    v13 = v11;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v10, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v10, v11, (struct _KTHREAD *)v10);
    }
    if ( v13 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v13, v12);
      }
      else
      {
        *((_BYTE *)v13 + 10) = 1;
      }
    }
    v14 = v10[1];
    if ( v14 )
    {
      if ( a3 || (v14 & 1) == 0 )
      {
        v10[1] = 0LL;
        v14 &= ~1uLL;
      }
      else
      {
        v14 = 0LL;
        v8 = -1073741637;
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v10);
    }
    KeAbPostRelease((ULONG_PTR)v10);
    KeLeaveCriticalRegion();
    if ( v8 >= 0 )
    {
      if ( !v14 )
      {
        return 3221226021LL;
      }
      if ( a4 )
      {
        *a4 = v14;
      }
      else
      {
        ObfDereferenceObject((PVOID)v14);
      }
    }
    return (unsigned int)v8;
  }
  return result;
}
