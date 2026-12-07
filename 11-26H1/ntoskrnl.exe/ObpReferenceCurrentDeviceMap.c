/*
 * XREFs of ObpReferenceCurrentDeviceMap
 * Callers:
 *     ObpLookupObjectName
 *     ObQueryDeviceMapInformation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     ObDereferenceDeviceMap
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpSetCurrentProcessDeviceMap
 *     PsGetCurrentServerSiloGlobals
 *     PsGetProcessServerSilo
 *     PsGetServerSiloGlobals
 *     PsGetThreadServerSilo
 *     PspUnlockThreadSecurityShared
 *     SeGetTokenDeviceMap
 */

unsigned __int64 __fastcall ObpReferenceCurrentDeviceMap(__int16 a1, signed __int64 **a2)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 Process; // rdi
  __int64 ProcessServerSilo; // r14
  PESILO ThreadServerSilo; // rax
  __int64 v8; // r15
  bool v9; // bp
  struct _KTHREAD *v10; // r12
  void *v11; // rdx
  AutoBoost *v12; // rbx
  _QWORD *p_Lock; // rbx
  __int64 v14; // rsi
  signed __int64 *ServerSiloGlobals; // rbx
  signed __int64 v16; // rdi
  signed __int64 v17; // rdx
  signed __int64 v18; // rax
  char *CurrentServerSiloGlobals; // rax
  struct _KTHREAD *v20; // rcx
  volatile signed __int64 *v21; // rsi
  void *v22; // rdx
  AutoBoost *v23; // rdi
  unsigned __int64 v24; // r8
  signed __int64 v25; // rax
  signed __int64 v26; // rtt
  unsigned __int64 v27; // rdi
  __int64 v29; // [rsp+78h] [rbp+10h] BYREF

  *a2 = 0LL;
  CurrentThread = KeGetCurrentThread();
  Process = (__int64)CurrentThread->Process;
  ProcessServerSilo = PsGetProcessServerSilo(Process);
  ThreadServerSilo = PsGetThreadServerSilo(CurrentThread);
  v8 = (__int64)ThreadServerSilo;
  v9 = ProcessServerSilo != (_QWORD)ThreadServerSilo;
  if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0
    && (a1 & 0x800) == 0
    && (PESILO)ProcessServerSilo == ThreadServerSilo
    && (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
  {
    v10 = KeGetCurrentThread();
    --v10->SpecialApcDisable;
    v12 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)((char *)CurrentThread + 1424), 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CurrentThread[1].WaitBlockList, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(&CurrentThread[1].WaitBlockList, 0LL, v12, &CurrentThread[1].WaitBlockList);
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
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
    {
      p_Lock = &CurrentThread[1].WaitBlock[1].Thread->Header.Lock;
      if ( !p_Lock )
      {
        p_Lock = (_QWORD *)(*(_QWORD *)((char *)&CurrentThread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
      }
      ObfReferenceObjectWithTag(p_Lock, 'tlfD');
      PspUnlockThreadSecurityShared((__int64)CurrentThread, (__int64)v10);
      if ( p_Lock )
      {
        v14 = 0LL;
        if ( p_Lock[3] == 999LL )
        {
          v9 = 1;
        }
        else
        {
          v29 = 0LL;
          if ( SeGetTokenDeviceMap((__int64)p_Lock, &v29) >= 0 )
          {
            v14 = v29;
          }
        }
        ObfDereferenceObjectWithTag(p_Lock, 'tlfD');
        if ( v14 )
        {
          return v14;
        }
      }
    }
    else
    {
      PspUnlockThreadSecurityShared((__int64)CurrentThread, (__int64)v10);
    }
  }
  if ( v9 )
  {
    ServerSiloGlobals = (signed __int64 *)PsGetServerSiloGlobals(v8);
  }
  else
  {
    ServerSiloGlobals = (signed __int64 *)(Process + 792);
  }
  *a2 = ServerSiloGlobals;
  _m_prefetchw(ServerSiloGlobals);
  v16 = *ServerSiloGlobals;
  v17 = *ServerSiloGlobals;
  if ( (*ServerSiloGlobals & 0xF) != 0 )
  {
    do
    {
      v18 = _InterlockedCompareExchange64(ServerSiloGlobals, v16 - 1, v16);
      if ( v16 == v18 )
      {
        break;
      }
      v16 = v18;
      LOBYTE(v17) = v18;
    }
    while ( (v18 & 0xF) != 0 );
  }
  if ( (v17 & 0xF) == 0 )
  {
    CurrentServerSiloGlobals = (char *)PsGetCurrentServerSiloGlobals();
    v20 = KeGetCurrentThread();
    --v20->SpecialApcDisable;
    v21 = (volatile signed __int64 *)(CurrentServerSiloGlobals + 120);
    v23 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(CurrentServerSiloGlobals + 120), 0LL);
    if ( _InterlockedCompareExchange64(v21, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v21, 0LL, v23, v21);
    }
    if ( v23 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v23, v22);
      }
      else
      {
        *((_BYTE *)v23 + 10) = 1;
      }
    }
    v16 = *ServerSiloGlobals;
    v24 = *ServerSiloGlobals & 0xFFFFFFFFFFFFFFF0uLL;
    if ( v24 )
    {
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v24 + 240), 0xFuLL) <= 0 )
      {
        __fastfail(0xEu);
      }
      _m_prefetchw(ServerSiloGlobals);
      v25 = *ServerSiloGlobals;
      while ( (unsigned __int64)(v25 & 0xF) + 14 <= 0xF && v24 == (v25 & 0xFFFFFFFFFFFFFFF0uLL) )
      {
        v26 = v25;
        v25 = _InterlockedCompareExchange64(ServerSiloGlobals, v25 + 14, v25);
        if ( v26 == v25 )
        {
          goto LABEL_33;
        }
      }
      ObDereferenceDeviceMap(v24, 0xEu);
    }
LABEL_33:
    if ( _InterlockedCompareExchange64(v21, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v21);
    }
    KeAbPostRelease((ULONG_PTR)v21);
    KeLeaveGuardedRegion();
  }
  v27 = v16 & 0xFFFFFFFFFFFFFFF0uLL;
  if ( v27 || v9 )
  {
    return v27;
  }
  *a2 = 0LL;
  return ObpSetCurrentProcessDeviceMap();
}
