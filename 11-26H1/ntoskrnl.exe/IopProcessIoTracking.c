/*
 * XREFs of IopProcessIoTracking
 * Callers:
 *     IopPerfCompleteRequest
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExfReleasePushLockShared
 *     ExfTryAcquirePushLockSharedEx
 *     KeAbPostRelease
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 */

void __fastcall IopProcessIoTracking(__int64 a1, int a2)
{
  struct _KLOCK_ENTRIES *v2; // r9
  char v3; // di
  struct _KTHREAD *CurrentThread; // rax
  volatile unsigned __int8 *v5; // rdx
  unsigned __int64 v6; // rbx
  struct _KTHREAD *v7; // rcx
  bool v8; // zf
  __int64 *i; // rbx
  __int16 v10; // [rsp+28h] [rbp-50h] BYREF
  int v11; // [rsp+2Ah] [rbp-4Eh]
  __int16 v12; // [rsp+2Eh] [rbp-4Ah]
  __int64 v13; // [rsp+30h] [rbp-48h]
  int v14; // [rsp+38h] [rbp-40h]

  v13 = a1;
  v11 = 0;
  v3 = 0;
  v12 = 0;
  v10 = 24;
  v14 = a2;
  if ( KeGetCurrentIrql() < 2u )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v3 = 1;
  }
  v6 = KeAbPreAcquire((__int64)&IopPerfIoTrackingLock, 0LL, 1LL, v2);
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&IopPerfIoTrackingLock, 17LL, 0LL)
    || ExfTryAcquirePushLockSharedEx(&IopPerfIoTrackingLock, 0) )
  {
    if ( v6 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v5) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v6 + 33), v5, 1);
      }
      else
      {
        *(_BYTE *)(v6 + 10) = 1;
      }
    }
    for ( i = (__int64 *)IopPerfIoTrackingListHead; i != &IopPerfIoTrackingListHead; i = (__int64 *)*i )
    {
      guard_dispatch_icall_no_overrides((__int64)&v10);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&IopPerfIoTrackingLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(&IopPerfIoTrackingLock);
    }
    KeAbPostRelease((ULONG_PTR)&IopPerfIoTrackingLock);
    if ( v3 == 1 )
    {
      v7 = KeGetCurrentThread();
      v8 = v7->SpecialApcDisable++ == -1;
      if ( v8 )
      {
        goto LABEL_9;
      }
    }
  }
  else
  {
    if ( v6 )
    {
      KeAbPostReleaseEx((struct _KTHREAD *)&IopPerfIoTrackingLock, v6);
    }
    if ( v3 == 1 )
    {
      v7 = KeGetCurrentThread();
      v8 = v7->SpecialApcDisable++ == -1;
      if ( v8 )
      {
LABEL_9:
        if ( ($75CFF6FCE1ED24E07DB953F9BF118585 *)v7->ApcState.ApcListHead[0].Flink != &v7->152 )
        {
          KiCheckForKernelApcDelivery();
        }
      }
    }
  }
}
