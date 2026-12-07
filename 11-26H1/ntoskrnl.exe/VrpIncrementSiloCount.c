/*
 * XREFs of VrpIncrementSiloCount
 * Callers:
 *     VrpHandleIoctlInitializeJobForVreg
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     CmRegisterInternalCallback
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall VrpIncrementSiloCount(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  int v5; // esi
  AutoBoost *v6; // rax
  void *v7; // rdx
  __int64 v8; // rcx
  signed __int8 v9; // cf
  AutoBoost *v10; // rdi
  const void *v12[7]; // [rsp+30h] [rbp-38h] BYREF

  CurrentThread = KeGetCurrentThread();
  v5 = 0;
  --CurrentThread->KernelApcDisable;
  v6 = (AutoBoost *)KeAbPreAcquire((__int64)&VrpActiveSilosLock, 0LL, 0LL, a4);
  v9 = _interlockedbittestandset64((volatile signed __int32 *)&VrpActiveSilosLock, 0LL);
  v10 = v6;
  if ( v9 )
  {
    ExfAcquirePushLockExclusiveEx(&VrpActiveSilosLock, v6, (struct _KTHREAD *)&VrpActiveSilosLock);
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v10, v7);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  if ( VrpNumActiveSilos
    || (v12[0] = (const void *)917516, v12[1] = L"189900", v5 = CmRegisterInternalCallback(v8, v12), v5 >= 0) )
  {
    ++VrpNumActiveSilos;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&VrpActiveSilosLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&VrpActiveSilosLock);
  }
  KeAbPostRelease((ULONG_PTR)&VrpActiveSilosLock);
  KeLeaveCriticalRegion();
  return (unsigned int)v5;
}
