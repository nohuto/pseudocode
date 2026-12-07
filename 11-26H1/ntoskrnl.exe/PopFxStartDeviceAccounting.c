/*
 * XREFs of PopFxStartDeviceAccounting
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAcquireSpinLockRaiseToDpc
 *     KeLeaveCriticalRegion
 *     KeReleaseSpinLock
 *     memset_0
 *     PopFxResumeDeviceAccounting
 */

void __fastcall PopFxStartDeviceAccounting(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v5; // rbx
  ULONG_PTR i; // rbx
  KIRQL v7; // si
  __int64 j; // rsi
  __int64 v9; // rdi
  KIRQL v10; // r15
  KIRQL v11; // al
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  struct _KLOCK_ENTRIES *v15; // r9

  if ( PopFxAccountingGroup )
  {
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
        v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(i + 640));
        if ( *(_DWORD *)(i + 656) )
        {
          memset_0((void *)(i + 672), 0, 0x60uLL);
          memset_0((void *)(i + 768), 0, 0x60uLL);
          if ( *(_BYTE *)(i + 648) )
          {
            *(_QWORD *)(i + 664) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          }
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(i + 640), v7);
        for ( j = 0LL; (unsigned int)j < *(_DWORD *)(i + 868); j = (unsigned int)(j + 1) )
        {
          v9 = *(_QWORD *)(*(_QWORD *)(i + 872) + 8 * j);
          v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 200));
          if ( *(_DWORD *)(v9 + 216) )
          {
            memset_0((void *)(v9 + 232), 0, 0x60uLL);
            memset_0((void *)(v9 + 328), 0, 0x60uLL);
            if ( *(_BYTE *)(v9 + 208) )
            {
              *(_QWORD *)(v9 + 224) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            }
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 200), v10);
        }
      }
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(&PopFxDeviceListLock);
    }
    KeAbPostRelease((ULONG_PTR)&PopFxDeviceListLock);
    KeLeaveCriticalRegion();
    v11 = KeAcquireSpinLockRaiseToDpc(&PopFxGlobalDeviceAccountingLock);
    qword_140F139F0 = 0LL;
    qword_140F13A20 = 0LL;
    qword_140F13A48 = 0LL;
    qword_140F139F8 = 0LL;
    xmmword_140F13A00 = 0LL;
    xmmword_140F13A10 = 0LL;
    xmmword_140F13A28 = 0LL;
    xmmword_140F13A38 = 0LL;
    KeReleaseSpinLock(&PopFxGlobalDeviceAccountingLock, v11);
    if ( PopFxAccountingGroup == 1 )
    {
      PopFxResumeDeviceAccounting(v13, v12, v14, v15);
    }
  }
}
