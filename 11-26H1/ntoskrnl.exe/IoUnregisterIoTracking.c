/*
 * XREFs of IoUnregisterIoTracking
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     IoPerfReset
 *     IopIrpExtensionControl
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 */

void __fastcall IoUnregisterIoTracking(_QWORD *P)
{
  struct _KTHREAD *CurrentThread; // rax
  struct _KLOCK_ENTRIES *v3; // r9
  AutoBoost *v4; // rax
  void *v5; // rdx
  signed __int8 v6; // cf
  AutoBoost *v7; // rdi
  _QWORD *v8; // rax
  PVOID *v9; // rdx
  struct _KTHREAD *v10; // rcx
  bool v11; // zf

  IoPerfReset(2);
  IopIrpExtensionControl(2, 0);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v4 = (AutoBoost *)KeAbPreAcquire((__int64)&IopPerfIoTrackingLock, 0LL, 0LL, v3);
  v6 = _interlockedbittestandset64((volatile signed __int32 *)&IopPerfIoTrackingLock, 0LL);
  v7 = v4;
  if ( v6 )
  {
    ExfAcquirePushLockExclusiveEx(&IopPerfIoTrackingLock, v4, (struct _KTHREAD *)&IopPerfIoTrackingLock);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v7, v5);
    }
    else
    {
      *((_BYTE *)v7 + 10) = 1;
    }
  }
  v8 = (_QWORD *)*P;
  if ( *(_QWORD **)(*P + 8LL) != P || (v9 = (PVOID *)P[1], *v9 != P) )
  {
    __fastfail(3u);
  }
  *v9 = v8;
  v8[1] = v9;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&IopPerfIoTrackingLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&IopPerfIoTrackingLock);
  }
  KeAbPostRelease((ULONG_PTR)&IopPerfIoTrackingLock);
  v10 = KeGetCurrentThread();
  v11 = v10->SpecialApcDisable++ == -1;
  if ( v11 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v10->ApcState.ApcListHead[0].Flink != &v10->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  ExFreePoolWithTag(P, 'rToI');
}
