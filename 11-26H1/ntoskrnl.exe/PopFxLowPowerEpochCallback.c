/*
 * XREFs of PopFxLowPowerEpochCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memcmp
 */

__int64 __fastcall PopFxLowPowerEpochCallback(void *Buf2, char *a2, int a3)
{
  unsigned int v5; // ebx
  struct _KLOCK_ENTRIES *v6; // r9
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v8; // rbx
  ULONG_PTR *i; // rbx
  ULONG_PTR v10; // r8
  char v12[56]; // [rsp+20h] [rbp-38h] BYREF

  v5 = -1073741811;
  if ( !memcmp(&GUID_LOW_POWER_EPOCH, Buf2, 0x10uLL) && a3 == 4 && a2 )
  {
    PopFxLowPowerEpoch = *a2;
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v8 = (AutoBoost *)KeAbPreAcquire((__int64)&PopFxPluginLock, 0LL, 0LL, v6);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxPluginLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(&PopFxPluginLock, 0, v8, (struct _KLOCK_ENTRIES *)&PopFxPluginLock);
    }
    if ( v8 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *((_BYTE *)v8 + 33) |= 2u;
      }
      else
      {
        *((_BYTE *)v8 + 10) = 1;
      }
    }
    for ( i = (ULONG_PTR *)PopFxPluginList; i != &PopFxPluginList; i = (ULONG_PTR *)*i )
    {
      v10 = i[12];
      v12[0] = 0;
      if ( v10 )
      {
        v12[0] = PopFxLowPowerEpoch;
        guard_dispatch_icall_no_overrides(24LL, v12);
      }
    }
    PopPepLowPowerEpoch = PopFxLowPowerEpoch;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxPluginLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(&PopFxPluginLock);
    }
    KeAbPostRelease((ULONG_PTR)&PopFxPluginLock);
    KeLeaveCriticalRegion();
    return 0;
  }
  return v5;
}
