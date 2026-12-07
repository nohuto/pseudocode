/*
 * XREFs of WmipUnreferenceEntry
 * Callers:
 *     WmipAddDataSource
 *     WmipAddMofResource
 *     WmipDeleteMethod
 *     WmipDereferenceEvent
 *     WmipDetermineInstanceBaseIndex
 *     WmipDisableCollectionForRemovedGuid
 *     WmipDSCleanup
 *     WmipEnableCollectionForNewGuid
 *     WmipGenerateRegistrationNotification
 *     WmipIncludeStaticNames
 *     WmipLegacyEtwWorker
 *     WmipMangleInstanceName
 *     WmipPrepareForWnodeAD
 *     WmipPrepareWnodeSI
 *     WmipProcessEvent
 *     WmipProcessLegacyEtwCallback
 *     WmipQueryAllData
 *     WmipQuerySetExecuteSI
 *     WmipRemoveDS
 *     WmipSendEnableDisableRequest
 *     WmipSendEnableRequest
 *     WmipUpdateAddGuid
 *     WmipUpdateDataSource
 *     WmipUpdateModifyGuid
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreeToPagedLookasideList
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 */

__int64 __fastcall WmipUnreferenceEntry(__int64 a1, volatile signed __int64 *a2)
{
  __int64 v4; // rdi
  int v6; // ecx
  volatile signed __int64 v7; // rax
  void **v8; // rcx

  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  v4 = _InterlockedDecrement64(a2 + 3);
  if ( v4 )
  {
    if ( v4 < 0 )
    {
      KeBugCheckEx(0x14Au, 2uLL, (ULONG_PTR)a2, 0LL, 0LL);
    }
    KeReleaseMutex(&WmipSMMutex, 0);
  }
  else
  {
    v6 = *((_DWORD *)a2 + 4);
    *((_DWORD *)a2 + 4) = v6 | 0x20000000;
    v7 = *a2;
    if ( *a2 && (v6 & 0x10000000) != 0 )
    {
      if ( *(volatile signed __int64 **)(v7 + 8) != a2 || (v8 = (void **)*((_QWORD *)a2 + 1), *v8 != a2) )
      {
        __fastfail(3u);
      }
      *v8 = (void *)v7;
      *(_QWORD *)(v7 + 8) = v8;
    }
    KeReleaseMutex(&WmipSMMutex, 0);
    if ( *(_QWORD *)(a1 + 16) )
    {
      guard_dispatch_icall_no_overrides((__int64)a2);
    }
    ExFreeToPagedLookasideList(*(PPAGED_LOOKASIDE_LIST *)a1, (PVOID)a2);
  }
  return v4;
}
