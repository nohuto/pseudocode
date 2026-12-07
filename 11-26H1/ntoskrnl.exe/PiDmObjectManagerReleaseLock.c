/*
 * XREFs of PiDmObjectManagerReleaseLock
 * Callers:
 *     IopProcessSetInterfaceState
 *     IopRegisterDeviceInterface
 *     PiDmAddCacheReferenceForObject
 *     PiDmEnumObjectsWithCallback
 *     PiDmListAddObjectWorker
 *     PiDmListRemoveObjectWorker
 *     PiDmRemoveCacheReferenceForObject
 *     PiDqQueryAppendActionEntry
 *     PiPnpRtlApplyMandatoryDeviceContainerFilters
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlGatherInterfaceDeleteInfo
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 */

_QWORD *__fastcall PiDmObjectManagerReleaseLock(_ERESOURCE *a1)
{
  ExReleaseResourceLite(a1);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
