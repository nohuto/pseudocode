/*
 * XREFs of ExSetLicenseTamperState
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpGetLicenseTamperState
 *     ExpSetLicenseTamperState
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ntoskrnl_20
 *     PsGetCurrentServerSiloGlobals
 */

void __fastcall ExSetLicenseTamperState(int a1)
{
  _QWORD *CurrentServerSiloGlobals; // rax
  struct _KLOCK_ENTRIES *v3; // r9
  __int64 v4; // r14
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v6; // rax
  void *v7; // rdx
  __int64 v8; // r8
  struct _KLOCK_ENTRIES *v9; // r9
  AutoBoost *v10; // rdi
  bool v11; // di
  _QWORD *v12; // rcx
  _OWORD v13[6]; // [rsp+20h] [rbp-68h] BYREF
  int v14; // [rsp+90h] [rbp+8h] BYREF

  v14 = 0;
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  if ( a1 && a1 != 3 )
  {
    v4 = CurrentServerSiloGlobals[109];
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v6 = (AutoBoost *)KeAbPreAcquire(v4 + 46840, 0LL, 0LL, v3);
    v10 = v6;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 46840), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v4 + 46840), v6, (struct _KTHREAD *)(v4 + 46840));
    }
    if ( v10 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v10, v7);
      }
      else
      {
        *((_BYTE *)v10 + 10) = 1;
      }
    }
    ExpGetLicenseTamperState(v4, &v14, v8, v9);
    v11 = v14 == 0;
    ExpSetLicenseTamperState(v4, a1);
    memset(v13, 0, 48);
    ntoskrnl_20(v4, (__int64)v13, 32, 0LL);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v4 + 46840), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v4 + 46840));
    }
    KeAbPostRelease(v4 + 46840);
    KeLeaveCriticalRegion();
    if ( v11 )
    {
      v12 = PsGetCurrentServerSiloGlobals();
      if ( qword_140FD74A8 )
      {
        guard_dispatch_icall_no_overrides(v12[109]);
      }
    }
  }
}
