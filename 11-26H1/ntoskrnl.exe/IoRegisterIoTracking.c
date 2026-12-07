/*
 * XREFs of IoRegisterIoTracking
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     IoPerfInit
 *     IopIrpExtensionControl
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 */

__int64 __fastcall IoRegisterIoTracking(__int64 a1, _QWORD *a2)
{
  _QWORD *Pool2; // rax
  struct _KLOCK_ENTRIES *v5; // r9
  _QWORD *v6; // rbx
  __int64 result; // rax
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v9; // rax
  void *v10; // rdx
  signed __int8 v11; // cf
  AutoBoost *v12; // rdi
  _QWORD *v13; // rax
  struct _KTHREAD *v14; // r8

  *a2 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'rToI');
  v6 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2[2] = *(_QWORD *)(a1 + 8);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v9 = (AutoBoost *)KeAbPreAcquire((__int64)&IopPerfIoTrackingLock, 0LL, 0LL, v5);
  v11 = _interlockedbittestandset64((volatile signed __int32 *)&IopPerfIoTrackingLock, 0LL);
  v12 = v9;
  if ( v11 )
  {
    ExfAcquirePushLockExclusiveEx(&IopPerfIoTrackingLock, v9, (struct _KTHREAD *)&IopPerfIoTrackingLock);
  }
  if ( v12 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v12, v10);
    }
    else
    {
      *((_BYTE *)v12 + 10) = 1;
    }
  }
  v13 = (_QWORD *)qword_140F86448;
  if ( *(__int64 **)qword_140F86448 != &IopPerfIoTrackingListHead )
  {
    __fastfail(3u);
  }
  *v6 = &IopPerfIoTrackingListHead;
  v6[1] = v13;
  *v13 = v6;
  qword_140F86448 = (__int64)v6;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&IopPerfIoTrackingLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&IopPerfIoTrackingLock);
  }
  KeAbPostRelease((ULONG_PTR)&IopPerfIoTrackingLock);
  v14 = KeGetCurrentThread();
  if ( v14->SpecialApcDisable++ == -1
    && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v14->ApcState.ApcListHead[0].Flink != &v14->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  IopIrpExtensionControl(2, 1);
  IoPerfInit(2);
  result = 0LL;
  *a2 = v6;
  return result;
}
