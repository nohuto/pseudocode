/*
 * XREFs of PopPepRemoveDevice
 * Callers:
 *     PopPepUnregisterDevice
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

void __fastcall PopPepRemoveDevice(__int64 *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v3; // rax
  void *v4; // rdx
  signed __int8 v5; // cf
  AutoBoost *v6; // rsi
  __int64 v7; // rax
  __int64 *v8; // rdx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&PopPepDeviceListLock, 0LL);
  v5 = _interlockedbittestandset64((volatile signed __int32 *)&PopPepDeviceListLock, 0LL);
  v6 = v3;
  if ( v5 )
  {
    ExfAcquirePushLockExclusiveEx(&PopPepDeviceListLock, v3, (struct _KTHREAD *)&PopPepDeviceListLock);
  }
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v6, v4);
    }
    else
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
  if ( PopPepLastCheckedDevice == a1 )
  {
    PopPepLastCheckedDevice = (__int64 *)*a1;
  }
  v7 = *a1;
  if ( *(__int64 **)(*a1 + 8) != a1 || (v8 = (__int64 *)a1[1], (__int64 *)*v8 != a1) )
  {
    __fastfail(3u);
  }
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopPepDeviceListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PopPepDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopPepDeviceListLock);
  KeLeaveCriticalRegion();
}
