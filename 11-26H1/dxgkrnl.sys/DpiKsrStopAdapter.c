/*
 * XREFs of DpiKsrStopAdapter
 * Callers:
 *     DpiFdoHandleSystemPower
 *     DxgkStopAdapters
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     ?SysMmDestroyAdapter@@YAXPEAUSYSMM_ADAPTER@@@Z
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiFdoStopAdapter
 *     DpiLdaStopAllAdaptersInChain
 */

__int64 __fastcall DpiKsrStopAdapter(PDEVICE_OBJECT a1, _IRP *a2)
{
  PVOID DeviceExtension; // rbx
  unsigned __int32 v5; // ebp
  __int64 v6; // r14
  __int64 v7; // rdx
  _BYTE v9[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h]

  DeviceExtension = a1->DeviceExtension;
  if ( *((_BYTE *)DeviceExtension + 1158)
    || *((_BYTE *)DeviceExtension + 2716)
    || *((_BYTE *)DeviceExtension + 2718)
    || *((_BYTE *)DeviceExtension + 2719)
    || *((_BYTE *)DeviceExtension + 480) )
  {
    return 3221225659LL;
  }
  v5 = 0;
  v9[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v9, 0LL, 5u, 0);
  v6 = v10;
  AcquireMiniportListMutex();
  KeEnterCriticalRegion();
  if ( *((_BYTE *)DeviceExtension + 484) )
  {
    DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
  }
  ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
  if ( *((_DWORD *)DeviceExtension + 126) )
  {
    DpiLdaStopAllAdaptersInChain((__int64)a1, v6);
  }
  else
  {
    DpiFdoStopAdapter((__int64)a1, v6);
  }
  if ( DeviceExtension && *((_DWORD *)DeviceExtension + 4) == 1953656900 && *((_DWORD *)DeviceExtension + 5) == 2 )
  {
    SysMmDestroyAdapter(*((struct SYSMM_ADAPTER **)DeviceExtension + 729), v7);
  }
  if ( *((_BYTE *)DeviceExtension + 484) )
  {
    DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
  }
  ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
  KeLeaveCriticalRegion();
  ReleaseMiniportListMutex();
  if ( a2 )
  {
    ++a2->CurrentLocation;
    ++a2->Tail.Overlay.CurrentStackLocation;
    v5 = PoCallDriver(*((PDEVICE_OBJECT *)DeviceExtension + 20), a2);
  }
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v9);
  return v5;
}
