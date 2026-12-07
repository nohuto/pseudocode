/*
 * XREFs of PopFxDisableBasicAccountingWorker
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAcquireSpinLockRaiseToDpc
 *     KeLeaveCriticalRegion
 *     KeReleaseSpinLock
 *     PopFxReinitializeAccountingInstance
 */

void __fastcall PopFxDisableBasicAccountingWorker(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  volatile unsigned __int8 *v5; // rdx
  _BYTE *v6; // rbx
  ULONG_PTR i; // rdi
  __int64 j; // rsi
  __int64 v9; // rbx
  KIRQL v10; // r14

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v6 = (_BYTE *)KeAbPreAcquire((__int64)&PopFxDeviceListLock, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&PopFxDeviceListLock, 0, (AutoBoost *)v6, (struct _KLOCK_ENTRIES *)&PopFxDeviceListLock);
  }
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v5) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v6 + 33), v5, 1);
    }
    else
    {
      v6[10] = 1;
    }
  }
  for ( i = PopFxDeviceList; (ULONG_PTR *)i != &PopFxDeviceList; i = *(_QWORD *)i )
  {
    for ( j = 0LL; (unsigned int)j < *(_DWORD *)(i + 868); j = (unsigned int)(j + 1) )
    {
      v9 = *(_QWORD *)(*(_QWORD *)(i + 872) + 8 * j);
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 200));
      if ( *(_DWORD *)(v9 + 216) == 1 )
      {
        PopFxReinitializeAccountingInstance(v9 + 200, 0);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 200), v10);
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&PopFxDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopFxDeviceListLock);
  KeLeaveCriticalRegion();
}
