/*
 * XREFs of PopFxPauseDeviceAccounting
 * Callers:
 *     PdcPoCurrentPdcPhase
 *     PopFxStopDeviceAccounting
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAcquireSpinLockRaiseToDpc
 *     KeLeaveCriticalRegion
 *     KeReleaseSpinLock
 *     PopFxMergeActiveTimeAccounting
 *     PopFxSetGlobalDeviceAccountingEnabled
 *     PopFxUpdateAccountingActiveTime
 */

void __fastcall PopFxPauseDeviceAccounting(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v5; // rbx
  ULONG_PTR i; // rdi
  __int64 v7; // rbx
  __int64 v8; // r9
  _QWORD *v9; // rcx
  __int64 j; // rsi
  __int64 v11; // r9
  _QWORD *v12; // rcx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = (AutoBoost *)KeAbPreAcquire((__int64)&PopFxDeviceListLock, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&PopFxDeviceListLock, 0, v5, (struct _KLOCK_ENTRIES *)&PopFxDeviceListLock);
  }
  if ( v5 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v5 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v5 + 10) = 1;
    }
  }
  for ( i = PopFxDeviceList; (ULONG_PTR *)i != &PopFxDeviceList; i = *(_QWORD *)i )
  {
    if ( *(_QWORD *)(i + 48) )
    {
      LOBYTE(v11) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(i + 640));
      if ( *(_DWORD *)(i + 656) )
      {
        PopFxUpdateAccountingActiveTime(
          i + 640,
          *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart,
          0x47868C00uLL,
          v11);
        PopFxMergeActiveTimeAccounting(v12);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(i + 640), v11);
      for ( j = 0LL; (unsigned int)j < *(_DWORD *)(i + 868); j = (unsigned int)(j + 1) )
      {
        v7 = *(_QWORD *)(*(_QWORD *)(i + 872) + 8 * j);
        LOBYTE(v8) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 200));
        if ( *(_DWORD *)(v7 + 216) )
        {
          PopFxUpdateAccountingActiveTime(
            v7 + 200,
            *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart,
            0x47868C00uLL,
            v8);
          PopFxMergeActiveTimeAccounting(v9);
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 200), v8);
      }
    }
  }
  PopFxSetGlobalDeviceAccountingEnabled(0);
  PopFxDeviceAccountingPaused = 1;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&PopFxDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopFxDeviceListLock);
  KeLeaveCriticalRegion();
}
