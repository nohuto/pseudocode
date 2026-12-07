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
  AutoBoost *v10; // rax
  void *v11; // rdx
  AutoBoost *v12; // rbp
  __int64 v13; // rax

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
  ServerSiloGlobals = (char *)PsGetServerSiloGlobals(*(_QWORD *)(a1 + 16));
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v9 = (unsigned __int64 *)(ServerSiloGlobals + 120);
  v10 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(ServerSiloGlobals + 120), 0LL);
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
  v13 = _InterlockedExchangeAdd64(v3 + 30, -a2) - v5;
  if ( v13 > 0 )
  {
    v3 = 0LL;
  }
  else
  {
    if ( v13 )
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
