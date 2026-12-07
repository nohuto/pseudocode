/*
 * XREFs of PopPepIterateDeviceList
 * Callers:
 *     PopPlRegisterPowerPlane
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

char __fastcall PopPepIterateDeviceList(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, char a6, __int64 a7)
{
  char v7; // bl
  __int64 v9; // rbp
  struct _KTHREAD *CurrentThread; // rax
  volatile unsigned __int8 *v11; // rdx
  __int64 v12; // rdi
  __int64 *i; // rdi

  v7 = 1;
  v9 = a1;
  if ( a5 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v12 = KeAbPreAcquire((struct _KTHREAD *)&PopPepDeviceListLock, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopPepDeviceListLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(&PopPepDeviceListLock, 0LL, v12, &PopPepDeviceListLock);
    }
    if ( v12 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v11) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v12 + 33), v11, 1);
      }
      else
      {
        *(_BYTE *)(v12 + 10) = 1;
      }
    }
  }
  if ( v9 )
  {
    guard_dispatch_icall_no_overrides(a7);
  }
  for ( i = (__int64 *)PopPepDeviceList; i != &PopPepDeviceList; i = (__int64 *)*i )
  {
    if ( !(unsigned __int8)guard_dispatch_icall_no_overrides((__int64)i, a7) )
    {
      v7 = 0;
      break;
    }
  }
  if ( a3 )
  {
    LOBYTE(a1) = v7;
    guard_dispatch_icall_no_overrides(a1, a7);
  }
  if ( a6 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopPepDeviceListLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(&PopPepDeviceListLock);
    }
    KeAbPostRelease((ULONG_PTR)&PopPepDeviceListLock);
    KeLeaveCriticalRegion();
  }
  return v7;
}
