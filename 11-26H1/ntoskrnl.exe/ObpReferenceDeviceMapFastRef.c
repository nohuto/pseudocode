/*
 * XREFs of ObpReferenceDeviceMapFastRef
 * Callers:
 *     ObpSetCurrentProcessDeviceMap
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     ObDereferenceDeviceMap
 *     PsGetCurrentServerSiloGlobals
 */

unsigned __int64 __fastcall ObpReferenceDeviceMapFastRef(signed __int64 *a1)
{
  signed __int64 v2; // rdx
  signed __int64 v3; // r8
  signed __int64 v4; // rax
  char *CurrentServerSiloGlobals; // rax
  struct _KTHREAD *CurrentThread; // rcx
  volatile signed __int64 *v7; // rsi
  void *v8; // rdx
  AutoBoost *v9; // rdi
  unsigned __int64 v10; // rdi
  signed __int64 v11; // rax
  signed __int64 v12; // rtt

  _m_prefetchw(a1);
  v2 = *a1;
  v3 = *a1;
  if ( (*a1 & 0xF) != 0 )
  {
    do
    {
      v4 = _InterlockedCompareExchange64(a1, v2 - 1, v2);
      if ( v2 == v4 )
      {
        break;
      }
      v2 = v4;
      LOBYTE(v3) = v4;
    }
    while ( (v4 & 0xF) != 0 );
  }
  if ( (v3 & 0xF) != 0 )
  {
    return v2 & 0xFFFFFFFFFFFFFFF0uLL;
  }
  CurrentServerSiloGlobals = (char *)PsGetCurrentServerSiloGlobals();
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v7 = (volatile signed __int64 *)(CurrentServerSiloGlobals + 120);
  v9 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(CurrentServerSiloGlobals + 120), 0LL);
  if ( _InterlockedCompareExchange64(v7, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v7, 0LL, v9, v7);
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
  v10 = *a1 & 0xFFFFFFFFFFFFFFF0uLL;
  if ( v10 )
  {
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v10 + 240), 0xFuLL) <= 0 )
    {
      __fastfail(0xEu);
    }
    _m_prefetchw(a1);
    v11 = *a1;
    while ( (unsigned __int64)(v11 & 0xF) + 14 <= 0xF && v10 == (v11 & 0xFFFFFFFFFFFFFFF0uLL) )
    {
      v12 = v11;
      v11 = _InterlockedCompareExchange64(a1, v11 + 14, v11);
      if ( v12 == v11 )
      {
        goto LABEL_15;
      }
    }
    ObDereferenceDeviceMap(v10, 0xEu);
  }
LABEL_15:
  if ( _InterlockedCompareExchange64(v7, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v7);
  }
  KeAbPostRelease((ULONG_PTR)v7);
  KeLeaveGuardedRegion();
  return v10;
}
