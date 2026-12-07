/*
 * XREFs of PiDmObjectRelease
 * Callers:
 *     IopProcessSetInterfaceState
 *     IopRegisterDeviceInterface
 *     PiControlGetDeviceInterfaceEnabled
 *     PiDmAddCacheReferenceForObject
 *     PiDmCacheDataFree
 *     PiDmEnumObjectsWithCallback
 *     PiDmGetCmObjectConstraintListFromCache
 *     PiDmGetObjectConstraintList
 *     PiDmGetReferencedObjectFromProperty
 *     PiDmListEnumObjectsWithCallback
 *     PiDmListInitEnumCallback
 *     PiDmListRemoveObjectWorker
 *     PiDmObjectCreate
 *     PiDmObjectGetCachedObjectProperty
 *     PiDmObjectGetCachedObjectPropertyData
 *     PiDmObjectGetCachedObjectReference
 *     PiDmObjectManagerPopulate
 *     PiDmObjectProcessPropertyChange
 *     PiDmObjectUpdateCachedObjectProperty
 *     PiDmRemoveCacheReferenceForObject
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 *     PiDqQueryActionQueueEntryFree
 *     PiDqQueryDeleteObjectFromResultSet
 *     PiPnpRtlApplyMandatoryDeviceContainerFilters
 *     PiPnpRtlCacheObjectBaseKey
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlEnsureObjectCached
 *     PiPnpRtlFreeInstallerClassChangeInfo
 *     PiPnpRtlFreeInterfaceDeleteInfo
 *     PiPnpRtlFreePanelRemoveInfo
 *     PiPnpRtlObjectActionCallback
 *     PiPnpRtlObjectEventCreate
 *     PiPnpRtlObjectEventRelease
 *     PiUEventFreeClientRegistrationContext
 *     PiUEventGetDmObjectFromUserHandle
 * Callees:
 *     ExFreePoolWithTag
 *     PiDmCacheDataFree
 *     PiDmGetCacheKeys
 */

void __fastcall PiDmObjectRelease(PVOID P)
{
  void *v2; // rcx
  __int64 i; // rdi
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 2, 0xFFFFFFFF) == 1 )
  {
    v2 = (void *)*((_QWORD *)P + 2);
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 'ZpnP');
    }
    PiDmGetCacheKeys(*((_DWORD *)P + 7), &v5, &v4);
    for ( i = 0LL; (unsigned int)i < v4; i = (unsigned int)(i + 1) )
    {
      PiDmCacheDataFree((__int64)P + 16 * i + 8 * i + 112);
    }
    ExFreePoolWithTag(P, 'ZpnP');
  }
}
