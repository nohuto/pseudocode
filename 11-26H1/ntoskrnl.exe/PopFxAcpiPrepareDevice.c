/*
 * XREFs of PopFxAcpiPrepareDevice
 * Callers:
 *     PopFxAcpiDispatchNotification
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PopFxFindAcpiDeviceByUniqueId
 *     PopPluginAcpiNotificationStrict
 */

__int64 __fastcall PopFxAcpiPrepareDevice(const UNICODE_STRING *a1, ULONG_PTR a2, ULONG_PTR *a3, _BYTE *a4)
{
  int AcpiDeviceByUniqueId; // edi
  struct _KLOCK_ENTRIES *v8; // r9
  struct _KTHREAD *CurrentThread; // rax
  ULONG_PTR v10; // rsi
  volatile unsigned __int8 *v11; // rdx
  _BYTE *v12; // rbx
  ULONG_PTR i; // rbx

  AcpiDeviceByUniqueId = PopFxFindAcpiDeviceByUniqueId(a1, 0LL);
  if ( AcpiDeviceByUniqueId < 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v10 = 0LL;
    --CurrentThread->KernelApcDisable;
    v12 = (_BYTE *)KeAbPreAcquire((__int64)&PopFxPluginLock, 0LL, 0LL, v8);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxPluginLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(&PopFxPluginLock, 0, (AutoBoost *)v12, (struct _KLOCK_ENTRIES *)&PopFxPluginLock);
    }
    if ( v12 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v11) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v12 + 33), v11, 1);
      }
      else
      {
        v12[10] = 1;
      }
    }
    for ( i = PopFxPluginList; (ULONG_PTR *)i != &PopFxPluginList; i = *(_QWORD *)i )
    {
      if ( *(_DWORD *)(i + 16) >= 3u
        && *(_QWORD *)(i + 112)
        && (unsigned __int8)PopPluginAcpiNotificationStrict(i, 1uLL, a2)
        && *(_BYTE *)(a2 + 12) )
      {
        v10 = i;
        break;
      }
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxPluginLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(&PopFxPluginLock);
    }
    KeAbPostRelease((ULONG_PTR)&PopFxPluginLock);
    KeLeaveCriticalRegion();
    if ( v10 )
    {
      *a3 = v10;
      AcpiDeviceByUniqueId = 0;
      *a4 = 1;
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)AcpiDeviceByUniqueId;
}
