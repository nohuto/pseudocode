/*
 * XREFs of PspLookupSyscallProviderById
 * Callers:
 *     PspSyscallProviderOptIn
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PspLookupSyscallProviderByIdNoLock
 */

__int64 __fastcall PspLookupSyscallProviderById(
        _QWORD *a1,
        volatile signed __int64 **a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  volatile unsigned __int8 *v7; // rdx
  _BYTE *v8; // rbx
  unsigned int v9; // ebx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v8 = (_BYTE *)KeAbPreAcquire((__int64)&PspSyscallProviderRegistrationLock, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PspSyscallProviderRegistrationLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(
      &PspSyscallProviderRegistrationLock,
      0,
      (AutoBoost *)v8,
      (struct _KLOCK_ENTRIES *)&PspSyscallProviderRegistrationLock);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v7) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v8 + 33), v7, 1);
    }
    else
    {
      v8[10] = 1;
    }
  }
  v9 = PspLookupSyscallProviderByIdNoLock(a1, a2);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PspSyscallProviderRegistrationLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&PspSyscallProviderRegistrationLock);
  }
  KeAbPostRelease((ULONG_PTR)&PspSyscallProviderRegistrationLock);
  KeLeaveCriticalRegion();
  return v9;
}
