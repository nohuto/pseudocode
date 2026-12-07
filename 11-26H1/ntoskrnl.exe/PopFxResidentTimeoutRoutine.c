/*
 * XREFs of PopFxResidentTimeoutRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PopFxArmResidentTimer
 *     PopFxIdleComponent
 *     RtlGetInterruptTimePrecise
 */

void __fastcall PopFxResidentTimeoutRoutine(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v5; // rbx
  ULONGLONG InterruptTimePrecise; // rax
  ULONG_PTR v7; // rbx
  ULONGLONG v8; // rsi
  __int64 v9; // rdx
  __int64 i; // rdi
  LARGE_INTEGER PerformanceCounter; // [rsp+58h] [rbp+10h] BYREF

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
  if ( (ULONG_PTR *)PopFxDeviceList != &PopFxDeviceList )
  {
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
    v7 = PopFxDeviceList;
    v8 = InterruptTimePrecise;
    while ( (ULONG_PTR *)v7 != &PopFxDeviceList )
    {
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v7 + 868); i = (unsigned int)(i + 1) )
      {
        v9 = *(_QWORD *)(*(_QWORD *)(v7 + 872) + 8 * i);
        if ( *(int *)(v9 + 96) > 0 && v8 - *(_QWORD *)(v9 + 144) >= (unsigned int)PopFxActiveIdleThreshold )
        {
          _InterlockedAdd((volatile signed __int32 *)(v9 + 96), 0xFFFFFFFF);
          _InterlockedAdd(&PopFxResidentComponentCount, 0xFFFFFFFF);
          PopFxIdleComponent(v7, (unsigned int)i, 1, 0LL);
        }
      }
      v7 = *(_QWORD *)v7;
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&PopFxDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopFxDeviceListLock);
  KeLeaveCriticalRegion();
  PopFxArmResidentTimer(1);
}
