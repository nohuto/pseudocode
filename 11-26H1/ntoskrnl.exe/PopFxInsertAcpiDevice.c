/*
 * XREFs of PopFxInsertAcpiDevice
 * Callers:
 *     PopFxAcpiRegisterDevice
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

void __fastcall PopFxInsertAcpiDevice(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v6; // rax
  void *v7; // rdx
  signed __int8 v8; // cf
  AutoBoost *v9; // rbx
  _QWORD *v10; // rcx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v6 = (AutoBoost *)KeAbPreAcquire((__int64)&PopFxDeviceListLock, 0LL, 0LL, a4);
  v8 = _interlockedbittestandset64((volatile signed __int32 *)&PopFxDeviceListLock, 0LL);
  v9 = v6;
  if ( v8 )
  {
    ExfAcquirePushLockExclusiveEx(&PopFxDeviceListLock, v6, (struct _KTHREAD *)&PopFxDeviceListLock);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, v7);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  v10 = (_QWORD *)qword_140F13868;
  if ( *(__int64 **)qword_140F13868 != &PopFxAcpiDeviceList )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a3 + 208) = qword_140F13868;
  *(_QWORD *)(a3 + 200) = &PopFxAcpiDeviceList;
  *v10 = a3 + 200;
  qword_140F13868 = a3 + 200;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopFxDeviceListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PopFxDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopFxDeviceListLock);
  KeLeaveCriticalRegion();
}
