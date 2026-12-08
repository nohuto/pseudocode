/*
 * XREFs of PsRegisterAltSystemCallHandler
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall PsRegisterAltSystemCallHandler(__int64 a1, unsigned int a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v4; // rdi
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v7; // rax
  void *v8; // rdx
  signed __int8 v9; // cf
  AutoBoost *v10; // rbx
  signed __int64 v11; // rax
  signed __int64 v12; // r8
  ULONG_PTR v13; // rtt
  ULONG_PTR v14; // rdx

  v4 = (int)a2;
  if ( !a1 || a2 >= 2 )
  {
    KeBugCheckEx(0x1E0u, 2uLL, 0LL, 0LL, 0LL);
  }
  if ( !a2 )
  {
    KeBugCheckEx(0x1E0u, 3uLL, 0LL, 0LL, 0LL);
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v7 = (AutoBoost *)KeAbPreAcquire((__int64)&PsAltSystemCallRegistrationLock, 0LL, 0LL, a4);
  v9 = _interlockedbittestandset64((volatile signed __int32 *)&PsAltSystemCallRegistrationLock, 0LL);
  v10 = v7;
  if ( v9 )
  {
    ExfAcquirePushLockExclusiveEx(
      &PsAltSystemCallRegistrationLock,
      v7,
      (struct _KTHREAD *)&PsAltSystemCallRegistrationLock);
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v10, v8);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  _m_prefetchw(&PsAltSystemCallRegistrationLock);
  v11 = PsAltSystemCallRegistrationLock;
  v12 = PsAltSystemCallRegistrationLock - 16;
  if ( PsAltSystemCallHandlers[v4] )
  {
    if ( PsAltSystemCallRegistrationLock >> 4 <= 1 )
    {
      v12 = 0LL;
    }
    if ( (PsAltSystemCallRegistrationLock & 2) != 0
      || (v13 = PsAltSystemCallRegistrationLock,
          v13 != _InterlockedCompareExchange64(
                   (volatile signed __int64 *)&PsAltSystemCallRegistrationLock,
                   v12,
                   PsAltSystemCallRegistrationLock)) )
    {
      ExfReleasePushLock((struct _LIST_ENTRY *)&PsAltSystemCallRegistrationLock);
    }
    KeAbPostRelease((ULONG_PTR)&PsAltSystemCallRegistrationLock);
    KeLeaveCriticalRegion();
    KeBugCheckEx(0x1E0u, 1uLL, PsAltSystemCallHandlers[v4], 0LL, 0LL);
  }
  v14 = PsAltSystemCallRegistrationLock >> 4;
  PsAltSystemCallHandlers[v4] = a1;
  if ( v14 <= 1 )
  {
    v12 = 0LL;
  }
  if ( (v11 & 2) != 0
    || v11 != _InterlockedCompareExchange64((volatile signed __int64 *)&PsAltSystemCallRegistrationLock, v12, v11) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)&PsAltSystemCallRegistrationLock);
  }
  KeAbPostRelease((ULONG_PTR)&PsAltSystemCallRegistrationLock);
  KeLeaveCriticalRegion();
  return 0LL;
}
