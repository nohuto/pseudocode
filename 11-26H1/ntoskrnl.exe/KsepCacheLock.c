/*
 * XREFs of KsepCacheLock
 * Callers:
 *     CmInitServerSiloState
 *     CmLockKeyForWrite
 *     CmpStopSiloKeyLockTracker
 *     IopProcessSetInterfaceState
 *     KseAddHardwareId
 *     KseLookupHardwareId
 *     KsepDbCacheInsertDevice
 *     KsepDbCacheQueryDevice
 *     KseQueryDeviceDataList
 *     KseResetDeviceCache
 *     PiDmListAddList
 *     PiDmListAddObject
 *     PiDmListEnumObjectsWithCallback
 *     PiDmListRemoveList
 *     PiDmListRemoveObject
 *     PiDmObjectProcessPropertyChange
 *     PiDmObjectUpdateCachedObjectProperty
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlEnsureObjectCached
 *     PiPnpRtlObjectActionCallback
 *     PiPnpRtlObjectEventWorker
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

void __fastcall KsepCacheLock(struct _KTHREAD *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v3; // rax
  void *v4; // rdx
  AutoBoost *v5; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = (AutoBoost *)KeAbPreAcquire(a1, 0LL);
  v5 = v3;
  if ( _interlockedbittestandset64(&a1->Header.Lock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)a1, v3, a1);
  }
  if ( v5 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v5, v4);
    }
    else
    {
      *((_BYTE *)v5 + 10) = 1;
    }
  }
}
