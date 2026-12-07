/*
 * XREFs of PopFxResumeDeviceAccounting
 * Callers:
 *     PdcPoCurrentPdcPhase
 *     PopFxStartDeviceAccounting
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAcquireSpinLockRaiseToDpc
 *     KeLeaveCriticalRegion
 *     KeReleaseSpinLock
 *     memset_0
 *     PopFxSetGlobalDeviceAccountingEnabled
 */

void __fastcall PopFxResumeDeviceAccounting(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v5; // rbx
  ULONG_PTR i; // rbx
  __int64 v7; // rdi
  KIRQL v8; // r15
  __int64 j; // rsi
  KIRQL v10; // si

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
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(i + 640));
      if ( *(_DWORD *)(i + 656) )
      {
        memset_0((void *)(i + 768), 0, 0x60uLL);
        if ( *(_BYTE *)(i + 648) )
        {
          *(_QWORD *)(i + 664) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(i + 640), v10);
      for ( j = 0LL; (unsigned int)j < *(_DWORD *)(i + 868); j = (unsigned int)(j + 1) )
      {
        v7 = *(_QWORD *)(*(_QWORD *)(i + 872) + 8 * j);
        v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 200));
        if ( *(_DWORD *)(v7 + 216) )
        {
          memset_0((void *)(v7 + 328), 0, 0x60uLL);
          if ( *(_BYTE *)(v7 + 208) )
          {
            *(_QWORD *)(v7 + 224) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          }
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 200), v8);
      }
    }
  }
  PopFxSetGlobalDeviceAccountingEnabled(1);
  PopFxDeviceAccountingPaused = 0;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&PopFxDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopFxDeviceListLock);
  KeLeaveCriticalRegion();
}
