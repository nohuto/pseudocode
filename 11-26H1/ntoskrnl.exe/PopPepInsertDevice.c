/*
 * XREFs of PopPepInsertDevice
 * Callers:
 *     PopPepRegisterDevice
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

void __fastcall PopPepInsertDevice(__int64 a1, __int64 *a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v6; // rax
  signed __int8 v7; // cf
  AutoBoost *v8; // rbx
  __int64 **v9; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v6 = (AutoBoost *)KeAbPreAcquire((__int64)&PopPepDeviceListLock, 0LL, 0LL, a4);
  v7 = _interlockedbittestandset64((volatile signed __int32 *)&PopPepDeviceListLock, 0LL);
  v8 = v6;
  if ( v7 )
  {
    ExfAcquirePushLockExclusiveEx(&PopPepDeviceListLock, v6, (struct _KTHREAD *)&PopPepDeviceListLock);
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
  if ( PopPepLastCheckedDevice == &PopPepDeviceList )
  {
    PopPepLastCheckedDevice = a2;
  }
  v9 = (__int64 **)qword_140F0C228;
  if ( *(__int64 **)qword_140F0C228 != &PopPepDeviceList )
  {
    __fastfail(3u);
  }
  *a2 = (__int64)&PopPepDeviceList;
  a2[1] = (__int64)v9;
  *v9 = a2;
  qword_140F0C228 = (__int64)a2;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopPepDeviceListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PopPepDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopPepDeviceListLock);
  KeLeaveCriticalRegion();
}
