/*
 * XREFs of PspStorageGetObject
 * Callers:
 *     PsFreeSiloContextSlot
 *     PsGetSiloContext
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     PspGetStorageArrayIfPossible
 *     PsReferenceSiloContext
 */

__int64 __fastcall PspStorageGetObject(__int64 a1, unsigned int a2, unsigned __int64 *a3)
{
  __int64 result; // rax
  struct _KLOCK_ENTRIES *v5; // r9
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v7; // rbx
  void *v8; // rdx
  AutoBoost *v9; // rdi
  unsigned __int64 v10; // rdi
  _QWORD v11[7]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v12; // [rsp+78h] [rbp+20h] BYREF

  v12 = 0;
  v11[0] = 0LL;
  result = PspGetStorageArrayIfPossible(a1, a2, &v12, v11);
  if ( (int)result >= 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v7 = (unsigned __int64 *)(v11[0] + 16LL * v12);
    v9 = (AutoBoost *)KeAbPreAcquire((__int64)v7, 0LL, 0LL, v5);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v7, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v7, 0, v9, (struct _KLOCK_ENTRIES *)v7);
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
    v10 = v7[1] & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v10 )
    {
      PsReferenceSiloContext((PVOID)(v7[1] & 0xFFFFFFFFFFFFFFFEuLL));
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v7, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v7);
    }
    KeAbPostRelease((ULONG_PTR)v7);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    if ( v10 )
    {
      *a3 = v10;
      return 0LL;
    }
    else
    {
      return 3221226021LL;
    }
  }
  return result;
}
