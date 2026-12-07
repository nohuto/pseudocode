/*
 * XREFs of PopFxFindAcpiDeviceByUniqueId
 * Callers:
 *     PopFxAcpiPrepareDevice
 *     PopFxFindDeviceAndAllocateUniqueId
 *     PopFxRegisterDeviceWorker
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     IoAcquireRemoveLockEx
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     RtlCompareUnicodeString
 */

__int64 __fastcall PopFxFindAcpiDeviceByUniqueId(PCUNICODE_STRING String2, __int64 *a2)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v3; // rbp
  NTSTATUS v6; // edi
  __int64 v7; // rbx
  __int64 i; // rbx

  CurrentThread = KeGetCurrentThread();
  v3 = 0LL;
  v6 = STATUS_NOT_FOUND;
  --CurrentThread->KernelApcDisable;
  v7 = KeAbPreAcquire((struct _KTHREAD *)&PopFxDeviceListLock, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&PopFxDeviceListLock, 0LL, v7, &PopFxDeviceListLock);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *(_BYTE *)(v7 + 33) |= 2u;
    }
    else
    {
      *(_BYTE *)(v7 + 10) = 1;
    }
  }
  for ( i = PopFxAcpiDeviceList; (__int64 *)i != &PopFxAcpiDeviceList; i = *(_QWORD *)i )
  {
    v3 = i - 200;
    if ( *(_QWORD *)(i + 24) && !RtlCompareUnicodeString((PCUNICODE_STRING)(i + 16), String2, 0) )
    {
      if ( a2 )
      {
        v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(i + 112), (PVOID)0x66466F50, &File, 1u, 0x20u);
      }
      else
      {
        v6 = 0;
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
  if ( v6 >= 0 && a2 )
  {
    *a2 = v3;
  }
  return (unsigned int)v6;
}
