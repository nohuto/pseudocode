/*
 * XREFs of ObDereferenceDeviceMap
 * Callers:
 *     ObCleanupSiloState
 *     ObClearProcessDeviceMap
 *     ObpDeleteDeviceMap
 *     ObpDirectoryTeardownCallback
 *     ObpLookupObjectName
 *     ObpReferenceCurrentDeviceMap
 *     ObpReferenceDeviceMapFastRef
 *     ObpSetCurrentProcessDeviceMap
 *     ObpSetDeviceMap
 *     ObQueryDeviceMapInformation
 *     SeGetTokenDeviceMap
 *     SepDeleteLogonSessionTrack
 *     SepDeReferenceLogonSession
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     ObpDeleteDeviceMap
 *     PsGetServerSiloGlobals
 */

void __fastcall ObDereferenceDeviceMap(__int64 a1, unsigned int a2)
{
  volatile signed __int64 *v3; // rbx
  signed __int64 v4; // rax
  __int64 v5; // r15
  signed __int64 v6; // rtt
  char *ServerSiloGlobals; // rax
  struct _KTHREAD *CurrentThread; // rcx
  unsigned __int64 *v9; // rdi
  struct _KLOCK_ENTRIES *v10; // r9
  AutoBoost *v11; // rax
  void *v12; // rdx
  AutoBoost *v13; // rbp
  __int64 v14; // rax

  v3 = (volatile signed __int64 *)a1;
  _m_prefetchw((const void *)(a1 + 240));
  v4 = *(_QWORD *)(a1 + 240);
  v5 = a2;
  while ( v4 - a2 > 0 )
  {
    v6 = v4;
    v4 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 240), v4 - a2, v4);
    if ( v6 == v4 )
    {
      return;
    }
  }
  if ( v4 != a2 )
  {
    __fastfail(0xEu);
  }
  ServerSiloGlobals = (char *)PsGetServerSiloGlobals(*(_EJOB **)(a1 + 16));
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v9 = (unsigned __int64 *)(ServerSiloGlobals + 120);
  v11 = (AutoBoost *)KeAbPreAcquire((__int64)(ServerSiloGlobals + 120), 0LL, 0LL, v10);
  v13 = v11;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v9, v11, (struct _KTHREAD *)v9);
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
  v14 = _InterlockedExchangeAdd64(v3 + 30, -a2) - v5;
  if ( v14 > 0 )
  {
    v3 = 0LL;
  }
  else
  {
    if ( v14 )
    {
      __fastfail(0xEu);
    }
    *(_QWORD *)(*v3 + 304) = 0LL;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v9);
  }
  KeAbPostRelease((ULONG_PTR)v9);
  KeLeaveGuardedRegion();
  if ( v3 )
  {
    ObpDeleteDeviceMap((PVOID)v3);
  }
}
