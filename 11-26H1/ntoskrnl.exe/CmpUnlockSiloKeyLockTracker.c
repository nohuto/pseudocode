/*
 * XREFs of CmpUnlockSiloKeyLockTracker
 * Callers:
 *     CmInitServerSiloState
 *     CmLockKeyForWrite
 *     CmpStopSiloKeyLockTracker
 *     IopProcessSetInterfaceState
 *     IopRegisterDeviceInterface
 *     PiDmEnumObjectsWithCallback
 *     PiDmListAddList
 *     PiDmListAddObject
 *     PiDmListEnumObjectsWithCallback
 *     PiDmListRemoveList
 *     PiDmListRemoveObject
 *     PiDmObjectGetCachedObjectReference
 *     PiDmObjectIsEnumerable
 *     PiDmObjectProcessPropertyChange
 *     PiDmObjectUpdateCachedObjectProperty
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlEnsureObjectCached
 *     PiPnpRtlObjectActionCallback
 *     PiPnpRtlObjectEventWorker
 * Callees:
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 */

_QWORD *__fastcall CmpUnlockSiloKeyLockTracker(signed __int64 *BugCheckParameter2)
{
  signed __int64 v2; // rax
  unsigned __int64 v3; // rdx
  signed __int64 v4; // rcx

  _m_prefetchw(BugCheckParameter2);
  v2 = *BugCheckParameter2;
  v3 = (unsigned __int64)*BugCheckParameter2 >> 4;
  v4 = *BugCheckParameter2 - 16;
  if ( v3 <= 1 )
  {
    v4 = 0LL;
  }
  if ( (v2 & 2) != 0 || v2 != _InterlockedCompareExchange64(BugCheckParameter2, v4, v2) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)BugCheckParameter2);
  }
  KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
