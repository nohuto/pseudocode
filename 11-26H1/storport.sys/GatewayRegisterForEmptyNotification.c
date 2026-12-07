/*
 * XREFs of GatewayRegisterForEmptyNotification
 * Callers:
 *     RaidAdapterDeviceReset
 *     RaidAdapterPowerDownDevice
 * Callees:
 *     _guard_dispatch_icall
 *     RaUnitCheckForwardIoOutstanding
 */

char __fastcall GatewayRegisterForEmptyNotification(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void (__fastcall *a5)(__int64, __int64, __int64))
{
  __int64 v8; // rcx
  _QWORD *i; // rdi
  PIO_WORKITEM WorkItem; // rax
  unsigned int j; // esi
  __int64 v13; // rdi
  _DWORD *v14; // r9
  _IO_WORKITEM *v15; // rcx
  _KLOCK_QUEUE_HANDLE v17; // [rsp+20h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-40h] BYREF

  memset(&v17, 0, sizeof(v17));
  memset(&LockHandle, 0, sizeof(LockHandle));
  *(_BYTE *)(a1 + 209) = 0;
  v8 = *(_QWORD *)(a1 + 48);
  if ( (*(_BYTE *)(v8 + 112) & 2) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 136), &LockHandle);
    for ( i = *(_QWORD **)(*(_QWORD *)(a1 + 48) + 144LL); i != (_QWORD *)(*(_QWORD *)(a1 + 48) + 144LL); i = (_QWORD *)*i )
    {
      if ( RaUnitCheckForwardIoOutstanding((__int64)(i - 8)) )
      {
        if ( *(_QWORD *)(a1 + 312)
          || (WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 48) + 8LL)),
              (*(_QWORD *)(a1 + 312) = WorkItem) != 0LL) )
        {
          *(_BYTE *)(a1 + 209) = 1;
          break;
        }
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  for ( j = 0; j < *(_DWORD *)(*(_QWORD *)(a1 + 48) + 1032LL); ++j )
  {
    v13 = a1 + 320LL * j;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v13, &v17);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v13 + 192), 0, 0) )
    {
      *(_BYTE *)(v13 + 208) = 1;
      *(_QWORD *)(v13 + 224) = a4;
      *(_QWORD *)(v13 + 216) = a3;
      *(_QWORD *)(v13 + 232) = a2;
      *(_QWORD *)(v13 + 240) = a5;
      KeReleaseInStackQueuedSpinLock(&v17);
      break;
    }
    KeReleaseInStackQueuedSpinLock(&v17);
  }
  v14 = *(_DWORD **)(a1 + 48);
  if ( j < v14[258] )
  {
    return 0;
  }
  if ( FeatureFixKcsanRacyAccessV2 )
  {
    if ( *(_BYTE *)(a1 + 209) )
    {
      v14 = *(_DWORD **)(a1 + 48);
LABEL_20:
      v15 = *(_IO_WORKITEM **)(a1 + 312);
      *(_QWORD *)(a1 + 240) = a5;
      *(_QWORD *)(a1 + 232) = a2;
      *(_QWORD *)(a1 + 216) = a3;
      *(_QWORD *)(a1 + 224) = a4;
      IoQueueWorkItem(v15, GatewayWaitForForwardIo, DelayedWorkQueue, v14);
      return 0;
    }
  }
  else if ( *(_BYTE *)(a1 + 209) )
  {
    goto LABEL_20;
  }
  a5(a2, a3, a4);
  return 1;
}
