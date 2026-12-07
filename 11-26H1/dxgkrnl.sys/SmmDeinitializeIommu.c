/*
 * XREFs of ?SmmDeinitializeIommu@@YAXPEAUSYSMM_ADAPTER@@@Z
 * Callers:
 *     ?SysMmDestroyAdapter@@YAXPEAUSYSMM_ADAPTER@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     _guard_dispatch_icall
 *     SmmClearPageManager
 *     SmmDetachDomainFromAllDevices
 *     SmmIommuDeleteDomain
 */

void __fastcall SmmDeinitializeIommu(struct SYSMM_ADAPTER *a1)
{
  void *v2; // rcx

  if ( (*((_DWORD *)a1 + 5) & 1) == 0 )
  {
    if ( *((_QWORD *)a1 + 14) )
    {
      SmmDetachDomainFromAllDevices((__int64)a1);
      if ( !*((_DWORD *)a1 + 26) )
      {
        SmmIommuDeleteDomain(*((_QWORD *)a1 + 14));
      }
      *((_QWORD *)a1 + 14) = 0LL;
    }
    SmmClearPageManager((__int64)a1 + 128);
    ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)((char *)a1 + 144));
    v2 = (void *)*((_QWORD *)a1 + 30);
    if ( v2 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v2);
    }
    if ( (*((_DWORD *)a1 + 5) & 4) != 0 && *((_DWORD *)a1 + 6) )
    {
      if ( *(_QWORD *)(*((_QWORD *)a1 + 45) + 24LL) )
      {
        ((void (__fastcall *)(void (__fastcall *)(struct _IOMMU_INTERFACE_STATE_CHANGE *, void *)))SmmGlobal.V2.UnregisterInterfaceStateChangeCallback)(SmmDomainTypeStateChangeCallback);
      }
    }
  }
}
