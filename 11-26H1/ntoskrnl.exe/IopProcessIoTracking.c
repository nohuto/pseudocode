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
  char v2; // di
  struct _KTHREAD *CurrentThread; // rax
  volatile unsigned __int8 *v4; // rdx
  unsigned __int64 v5; // rbx
  struct _KTHREAD *v6; // rcx
  bool v7; // zf
  __int64 *i; // rbx
  __int16 v9; // [rsp+28h] [rbp-50h] BYREF
  int v10; // [rsp+2Ah] [rbp-4Eh]
  __int16 v11; // [rsp+2Eh] [rbp-4Ah]
  __int64 v12; // [rsp+30h] [rbp-48h]
  int v13; // [rsp+38h] [rbp-40h]

  v12 = a1;
  v10 = 0;
  v2 = 0;
  v11 = 0;
  v9 = 24;
  v13 = a2;
  if ( KeGetCurrentIrql() < 2u )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v2 = 1;
  }
  v5 = KeAbPreAcquire((struct _KTHREAD *)&IopPerfIoTrackingLock, 0LL);
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&IopPerfIoTrackingLock, 17LL, 0LL)
    || ExfTryAcquirePushLockSharedEx(&IopPerfIoTrackingLock, 0) )
  {
    if ( v5 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v4) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v5 + 33), v4, 1);
      }
      else
      {
        *(_BYTE *)(v5 + 10) = 1;
      }
    }
    for ( i = (__int64 *)IopPerfIoTrackingListHead; i != &IopPerfIoTrackingListHead; i = (__int64 *)*i )
    {
      guard_dispatch_icall_no_overrides((__int64)&v9);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&IopPerfIoTrackingLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(&IopPerfIoTrackingLock);
    }
    KeAbPostRelease((ULONG_PTR)&IopPerfIoTrackingLock);
    if ( v2 == 1 )
    {
      v6 = KeGetCurrentThread();
      v7 = v6->SpecialApcDisable++ == -1;
      if ( v7 )
      {
        goto LABEL_9;
      }
    }
  }
  else
  {
    if ( v5 )
    {
      KeAbPostReleaseEx((struct _KTHREAD *)&IopPerfIoTrackingLock, v5);
    }
    if ( v2 == 1 )
    {
      v6 = KeGetCurrentThread();
      v7 = v6->SpecialApcDisable++ == -1;
      if ( v7 )
      {
LABEL_9:
        if ( ($75CFF6FCE1ED24E07DB953F9BF118585 *)v6->ApcState.ApcListHead[0].Flink != &v6->152 )
        {
          KiCheckForKernelApcDelivery();
        }
      }
    }
  }
}
