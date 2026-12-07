/*
 * XREFs of ExGetLicenseTamperState
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExpGetLicenseTamperState
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PsGetCurrentServerSiloGlobals
 */

bool __fastcall ExGetLicenseTamperState(_DWORD *a1)
{
  __int64 v2; // rbp
  struct _KTHREAD *CurrentThread; // rax
  struct _KLOCK_ENTRIES *v4; // r9
  void *v5; // rdx
  AutoBoost *v6; // rdi
  __int64 v7; // r8
  struct _KLOCK_ENTRIES *v8; // r9
  bool v9; // di
  int v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = 0;
  v2 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 109);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v6 = (AutoBoost *)KeAbPreAcquire(v2 + 46840, 0LL, 0LL, v4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 46840), 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((unsigned __int64 *)(v2 + 46840), 0, v6, (struct _KLOCK_ENTRIES *)(v2 + 46840));
  }
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v6, v5);
    }
    else
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
  ExpGetLicenseTamperState(v2, &v11, v7, v8);
  v9 = v11 != 0;
  if ( a1 )
  {
    *a1 = v11;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 46840), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((unsigned __int64 *)(v2 + 46840));
  }
  KeAbPostRelease(v2 + 46840);
  KeLeaveCriticalRegion();
  return v9;
}
