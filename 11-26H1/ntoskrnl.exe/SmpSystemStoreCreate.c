/*
 * XREFs of SmpSystemStoreCreate
 * Callers:
 *     SmInitSystem
 *     SmProcessConfigRequest
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     MmGetNumberOfPhysicalPages
 *     SmpDirtyStoreCreate
 */

__int64 __fastcall SmpSystemStoreCreate(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v5; // rbx
  AutoBoost *v7; // rax
  void *v8; // rdx
  AutoBoost *v9; // rsi
  int v10; // esi
  unsigned __int64 NumberOfPhysicalPages; // rax
  int v13; // [rsp+50h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  v5 = (unsigned __int64 *)(a1 + 2392);
  v13 = 0;
  --CurrentThread->KernelApcDisable;
  v7 = (AutoBoost *)KeAbPreAcquire(a1 + 2392, 0LL, 0LL, a4);
  v9 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v5, v7, (struct _KTHREAD *)v5);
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
  if ( *(_DWORD *)(a1 + 2384) == -1 )
  {
    NumberOfPhysicalPages = MmGetNumberOfPhysicalPages(0);
    v10 = SmpDirtyStoreCreate((struct _SM_PARTITION *)a1, (unsigned int)(NumberOfPhysicalPages >> 8) >> 1, 0, &v13);
    if ( v10 >= 0 )
    {
      *(_DWORD *)(a1 + 2384) = v13;
    }
  }
  else
  {
    v10 = -1073740008;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v5);
  }
  KeAbPostRelease((ULONG_PTR)v5);
  KeLeaveCriticalRegion();
  return (unsigned int)v10;
}
