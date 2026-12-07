/*
 * XREFs of ObpSetCurrentProcessDeviceMap
 * Callers:
 *     ObpLookupObjectName
 *     ObpReferenceCurrentDeviceMap
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     ObDereferenceDeviceMap
 *     ObfDereferenceObject
 *     ObpReferenceDeviceMapFastRef
 *     PsGetCurrentServerSiloGlobals
 *     PsReferencePrimaryTokenWithTag
 *     SeGetTokenDeviceMap
 */

unsigned __int64 ObpSetCurrentProcessDeviceMap()
{
  unsigned __int64 v0; // rdi
  _KPROCESS *Process; // r15
  ULONG_PTR v2; // rax
  void *v3; // rbp
  signed __int64 *CurrentServerSiloGlobals; // rax
  signed __int64 *v6; // rsi
  int v7; // edx
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v9; // rsi
  AutoBoost *v10; // rax
  void *v11; // rdx
  AutoBoost *v12; // rbx
  __int64 v13; // rbx
  unsigned __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  v0 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v2 = PsReferencePrimaryTokenWithTag((__int64)Process, 0x746C6644u);
  v3 = (void *)v2;
  if ( v2 )
  {
    v14 = *(_QWORD *)(v2 + 24);
    CurrentServerSiloGlobals = (signed __int64 *)PsGetCurrentServerSiloGlobals();
    v6 = CurrentServerSiloGlobals;
    if ( v7 != 999 || HIDWORD(v14) )
    {
      v14 = 0LL;
      if ( SeGetTokenDeviceMap((__int64)v3, &v14) < 0 )
      {
LABEL_17:
        ObfDereferenceObject(v3);
        return v0;
      }
      v0 = v14;
    }
    else
    {
      v0 = ObpReferenceDeviceMapFastRef(CurrentServerSiloGlobals);
    }
    if ( v0 )
    {
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v0 + 240), 0x10uLL) <= 0 )
      {
        __fastfail(0xEu);
      }
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->SpecialApcDisable;
      v9 = (struct _KTHREAD *)(v6 + 15);
      v10 = (AutoBoost *)KeAbPreAcquire(v9, 0LL);
      v12 = v10;
      if ( _interlockedbittestandset64(&v9->Header.Lock, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v9, v10, v9);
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
      v13 = _InterlockedExchange64((volatile __int64 *)&Process[1].FreezeCount, v0 | 0xF);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v9->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&v9->Header.Lock);
      }
      KeAbPostRelease((ULONG_PTR)v9);
      KeLeaveGuardedRegion();
      if ( v13 )
      {
        ObDereferenceDeviceMap(v13 & 0xFFFFFFFFFFFFFFF0uLL, (v13 & 0xF) + 1);
      }
    }
    goto LABEL_17;
  }
  return v0;
}
