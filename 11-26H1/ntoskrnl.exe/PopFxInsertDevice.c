/*
 * XREFs of PopFxInsertDevice
 * Callers:
 *     PoFxRegisterCoreDevice
 *     PopFxRegisterDevice
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

void __fastcall PopFxInsertDevice(__int64 a1, __int64 a2, _QWORD *a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v6; // rax
  signed __int8 v7; // cf
  AutoBoost *v8; // rbx
  _QWORD *v9; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v6 = (AutoBoost *)KeAbPreAcquire((__int64)&PopFxDeviceListLock, 0LL, 0LL, a4);
  v7 = _interlockedbittestandset64((volatile signed __int32 *)&PopFxDeviceListLock, 0LL);
  v8 = v6;
  if ( v7 )
  {
    ExfAcquirePushLockExclusiveEx(&PopFxDeviceListLock, v6, (struct _KTHREAD *)&PopFxDeviceListLock);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v8 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  v9 = (_QWORD *)qword_140F13878;
  if ( *(ULONG_PTR **)qword_140F13878 != &PopFxDeviceList )
  {
    __fastfail(3u);
  }
  *a3 = &PopFxDeviceList;
  a3[1] = v9;
  *v9 = a3;
  qword_140F13878 = (__int64)a3;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopFxDeviceListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PopFxDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopFxDeviceListLock);
  KeLeaveCriticalRegion();
}
