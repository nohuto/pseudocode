/*
 * XREFs of PopFxFindAndReferenceAcpiDevice
 * Callers:
 *     PopFxAcpiForwardPepAcpiNotifyRequest
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KeSetEvent
 */

__int64 __fastcall PopFxFindAndReferenceAcpiDevice(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v3; // edi
  __int64 v4; // rbx
  __int64 i; // rcx

  CurrentThread = KeGetCurrentThread();
  v3 = -1073741810;
  --CurrentThread->KernelApcDisable;
  v4 = KeAbPreAcquire((struct _KTHREAD *)&PopFxDeviceListLock, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&PopFxDeviceListLock, 0LL, v4, &PopFxDeviceListLock);
  }
  if ( v4 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *(_BYTE *)(v4 + 33) |= 2u;
    }
    else
    {
      *(_BYTE *)(v4 + 10) = 1;
    }
  }
  for ( i = PopFxAcpiDeviceList; (__int64 *)i != &PopFxAcpiDeviceList; i = *(_QWORD *)i )
  {
    if ( i - 200 == a1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(i + 116));
      if ( *(_BYTE *)(i + 112) )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(i + 116), 0xFFFFFFFF) == 1 )
        {
          KeSetEvent((PRKEVENT)(i + 120), 0, 0);
        }
        v3 = -1073741738;
      }
      else
      {
        v3 = 0;
      }
      break;
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&PopFxDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopFxDeviceListLock);
  KeLeaveCriticalRegion();
  return v3;
}
