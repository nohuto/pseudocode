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

__int64 __fastcall DpiKsrStopAdapter(__int64 a1, _IRP *a2)
{
  __int64 v2; // rbx
  unsigned __int32 v5; // ebp
  __int64 v6; // r14
  __int64 v7; // rdx
  _BYTE v9[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h]

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_BYTE *)(v2 + 1158)
    || *(_BYTE *)(v2 + 2716)
    || *(_BYTE *)(v2 + 2718)
    || *(_BYTE *)(v2 + 2719)
    || *(_BYTE *)(v2 + 480) )
  {
    return 3221225659LL;
  }
  v5 = 0;
  v9[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v9, 0LL, 5u, 0);
  v6 = v10;
  AcquireMiniportListMutex();
  KeEnterCriticalRegion();
  if ( *(_BYTE *)(v2 + 484) )
  {
    DpiCheckForOutstandingD3Requests(v2);
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v2 + 168), 1u);
  if ( *(_DWORD *)(v2 + 504) )
  {
    DpiLdaStopAllAdaptersInChain(a1, v6);
  }
  else
  {
    DpiFdoStopAdapter(a1, v6);
  }
  if ( v2 && *(_DWORD *)(v2 + 16) == 1953656900 && *(_DWORD *)(v2 + 20) == 2 )
  {
    SysMmDestroyAdapter(*(struct SYSMM_ADAPTER **)(v2 + 5832), v7);
  }
  if ( *(_BYTE *)(v2 + 484) )
  {
    DpiEnableD3Requests(*(_QWORD *)(v2 + 24));
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v2 + 168));
  KeLeaveCriticalRegion();
  ReleaseMiniportListMutex();
  if ( a2 )
  {
    ++a2->CurrentLocation;
    ++a2->Tail.Overlay.CurrentStackLocation;
    v5 = PoCallDriver(*(PDEVICE_OBJECT *)(v2 + 160), a2);
  }
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v9);
  return v5;
}
