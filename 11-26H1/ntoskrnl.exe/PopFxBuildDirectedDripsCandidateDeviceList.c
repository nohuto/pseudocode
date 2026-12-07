/*
 * XREFs of PopFxBuildDirectedDripsCandidateDeviceList
 * Callers:
 *     PopDirectedDripsInitializeBroadcast
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PopFxReferenceDevice
 */

void __fastcall PopFxBuildDirectedDripsCandidateDeviceList(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v6; // rax
  struct _KLOCK_ENTRIES *v7; // r9
  signed __int8 v8; // cf
  AutoBoost *v9; // rbx
  AutoBoost *v10; // rax
  AutoBoost *v11; // rbx
  ULONG_PTR i; // rbx
  _QWORD *v13; // rcx

  a1[1] = a1;
  *a1 = a1;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v6 = (AutoBoost *)KeAbPreAcquire((__int64)&PopFxBlockingDeviceListLock, 0LL, 0LL, a4);
  v8 = _interlockedbittestandset64((volatile signed __int32 *)&PopFxBlockingDeviceListLock, 0LL);
  v9 = v6;
  if ( v8 )
  {
    ExfAcquirePushLockExclusiveEx(&PopFxBlockingDeviceListLock, v6, (struct _KTHREAD *)&PopFxBlockingDeviceListLock);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v9 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  v10 = (AutoBoost *)KeAbPreAcquire((__int64)&PopFxDeviceListLock, 0LL, 0LL, v7);
  v8 = _interlockedbittestandset64((volatile signed __int32 *)&PopFxDeviceListLock, 0LL);
  v11 = v10;
  if ( v8 )
  {
    ExfAcquirePushLockExclusiveEx(&PopFxDeviceListLock, v10, (struct _KTHREAD *)&PopFxDeviceListLock);
  }
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v11 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  for ( i = PopFxDeviceList; (ULONG_PTR *)i != &PopFxDeviceList; i = *(_QWORD *)i )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(i + 864), 0, 0) & 0x40) != 0 )
    {
      PopFxReferenceDevice(i, 3);
      v13 = (_QWORD *)a1[1];
      if ( (_QWORD *)*v13 != a1 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)(i + 920) = v13;
      *(_QWORD *)(i + 912) = a1;
      *v13 = i + 912;
      a1[1] = i + 912;
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopFxDeviceListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PopFxDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopFxDeviceListLock);
}
