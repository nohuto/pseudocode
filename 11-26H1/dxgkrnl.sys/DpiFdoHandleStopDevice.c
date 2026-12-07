/*
 * XREFs of DpiFdoHandleStopDevice
 * Callers:
 *     DpiFdoHandleRemoveDevice
 *     DpiFdoHandleSurpriseRemoval
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiEnableMsBddFallbackDriver
 *     DpiFdoCloseDeviceFileObject
 *     DpiFdoIsMsBddAnchoredDevice
 *     DpiFdoIsPostDevice
 *     DpiFdoStopAdapter
 *     DpiFdoStopMiracastSession
 *     DpiLdaStopAllAdaptersInChain
 *     DpiPnpEnableVga
 *     DpiRemoveAdapter
 *     DpiRequestIoPowerState
 *     DxgkCompletePnPTransition
 *     DxgkLogInternalTriageEvent
 *     DxgkMiracastQueryMiracastSupportInternal
 *     DxgkStartPnPTransition
 */

__int64 __fastcall DpiFdoHandleStopDevice(__int64 a1, _IRP *a2)
{
  struct _GUID *v4; // r14
  __int64 v5; // rbx
  __int64 v6; // rdi
  NTSTATUS v7; // r12d
  char *started; // r15
  char v9; // r13
  __int64 v10; // r8
  __int64 v11; // rax
  void *v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v16; // rcx
  _BYTE v18[8]; // [rsp+50h] [rbp-58h] BYREF
  struct _GUID *v19; // [rsp+58h] [rbp-50h]
  LARGE_INTEGER v20; // [rsp+B0h] [rbp+8h] BYREF

  v18[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v18, 0LL, 5u, 0);
  v4 = v19;
  v5 = *(_QWORD *)(a1 + 64);
  v20.QuadPart = -300000000LL;
  v6 = 0LL;
  v7 = 0;
  started = 0LL;
  v9 = 0;
  DpiFdoStopMiracastSession(a1, 1, &v20, 0x82u);
  AcquireMiniportListMutex();
  KeEnterCriticalRegion();
  if ( *(_BYTE *)(v5 + 484) )
  {
    DpiCheckForOutstandingD3Requests(v5);
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v5 + 168), 1u);
  if ( !*(_DWORD *)(v5 + 504) || *(_BYTE *)(v5 + 508) )
  {
    if ( v5 && *(_DWORD *)(v5 + 16) == 1953656900 && *(_DWORD *)(v5 + 20) == 2 )
    {
      v6 = v5;
    }
  }
  else
  {
    v11 = *(_QWORD *)(v5 + 2832);
    if ( v11 )
    {
      v6 = *(_QWORD *)(v11 + 64);
    }
  }
  if ( *(_DWORD *)(v5 + 240) == 2 )
  {
    v9 = 1;
    if ( (unsigned int)(*(_DWORD *)(v5 + 236) - 5) <= 1 )
    {
      started = DxgkStartPnPTransition(v4, 0LL, 0x200000000LL, 0LL);
      if ( !started )
      {
        WdLogSingleEntry1(6LL, -1073741670LL);
        WdLogGlobalForLineNumber = 8050;
      }
    }
  }
  if ( *(_DWORD *)(v5 + 236) == 6 && v6 )
  {
    if ( *(_BYTE *)(v6 + 480) )
    {
      if ( *(_DWORD *)(v6 + 4120) != 3 && *(_QWORD *)(v6 + 4032) )
      {
        DpiRemoveAdapter((struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v4, v6, 0, 0, 1);
        *(_DWORD *)(v6 + 4120) = 3;
      }
    }
    else
    {
      DpiRequestIoPowerState(*(_QWORD *)(v6 + 24), 3, v10, 0, 0LL);
    }
  }
  if ( *(_DWORD *)(v5 + 504) )
  {
    DpiLdaStopAllAdaptersInChain(a1, (__int64)v4);
  }
  else if ( *(_DWORD *)(v5 + 240) == 2 )
  {
    DpiFdoStopAdapter(a1, (__int64)v4);
  }
  DpiFdoCloseDeviceFileObject(v5);
  v12 = *(void **)(v5 + 1312);
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 0);
    *(_QWORD *)(v5 + 1312) = 0LL;
  }
  if ( *(_DWORD *)(v5 + 236) != 4 )
  {
    *(_DWORD *)(v5 + 4LL * (*(_DWORD *)(v5 + 276) & 7) + 244) = *(_DWORD *)(v5 + 240);
    v13 = *(_DWORD *)(v5 + 236);
    ++*(_DWORD *)(v5 + 276);
    *(_DWORD *)(v5 + 240) = v13;
    *(_DWORD *)(v5 + 236) = 4;
  }
  WdLogSingleEntry1(4LL, a1);
  WdLogGlobalForLineNumber = 8147;
  if ( *(_BYTE *)(v5 + 484) )
  {
    DpiEnableD3Requests(*(_QWORD *)(v5 + 24));
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v5 + 168));
  KeLeaveCriticalRegion();
  if ( (unsigned int)(*(_DWORD *)(v5 + 240) - 5) <= 1 )
  {
    if ( v9 )
    {
      if ( DpiFdoIsMsBddAnchoredDevice(a1) && dword_14016B2A0 == 2 )
      {
        DpiEnableMsBddFallbackDriver(started, v4);
      }
      if ( v6 && *(_BYTE *)(v6 + 2847) )
      {
        DxgkCompletePnPTransition(started);
      }
      else
      {
        DpiPnpEnableVga(1u, 0, (__int64)started, (__int64)v4);
      }
    }
    if ( DpiFdoIsPostDevice(a1) )
    {
      qword_14016B150 = 0LL;
    }
    if ( DpiFdoIsMsBddAnchoredDevice(v14) )
    {
      qword_14016B1F8 = 0LL;
    }
  }
  ReleaseMiniportListMutex();
  DxgkMiracastQueryMiracastSupportInternal(0LL);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MinorFunction == 4 )
  {
    ++a2->CurrentLocation;
    a2->Tail.Overlay.CurrentStackLocation = CurrentStackLocation + 1;
    a2->IoStatus.Status = 0;
    v7 = IofCallDriver(*(PDEVICE_OBJECT *)(v5 + 160), a2);
  }
  if ( v6 )
  {
    v16 = *(_QWORD *)(v6 + 4032);
  }
  else
  {
    v16 = 0LL;
  }
  DxgkLogInternalTriageEvent(
    v16,
    131078LL,
    0xFFFFFFFFLL,
    L"Adapter StopDevice has completed with status %1",
    v7,
    0LL,
    0LL,
    0LL,
    0LL);
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v18);
  return (unsigned int)v7;
}
