/*
 * XREFs of DpiFdoExcludeAdapterAccess
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     __security_check_cookie
 *     DpiCheckForOutstandingD3Requests
 *     DpiDxgkDdiProtectedCallback
 *     DpiEnableD3Requests
 *     DpiRequestIoPowerState
 *     DxgkRequestAsyncDisplaySwitchCallout
 *     DxgkRequestSyncDisplaySwitchCallout
 *     memset
 */

void __fastcall DpiFdoExcludeAdapterAccess(
        _QWORD *IoObject,
        __int64 (__fastcall **Context)(__int64, __int64, _QWORD),
        PIO_WORKITEM IoWorkItem)
{
  __int64 v3; // rbx
  char v6; // r12
  char v7; // r15
  __int64 v8; // r8
  __int64 SDCFlags; // rdi
  __int64 v10; // rdx
  __int64 v11; // rdx
  signed int v12; // eax
  __int64 v13; // r8
  __int64 v14; // rax
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v15; // r12
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // r8
  int v19; // eax
  PIO_WORKITEM v20; // rdi
  struct _DXGK_WIN32K_PARAM_DATA v21; // [rsp+30h] [rbp-D0h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v22; // [rsp+50h] [rbp-B0h]
  PIO_WORKITEM IoWorkItema; // [rsp+58h] [rbp-A8h]
  _BYTE v24[8]; // [rsp+60h] [rbp-A0h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v25; // [rsp+68h] [rbp-98h]
  _OWORD v26[5]; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v27[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v28; // [rsp+C8h] [rbp-38h]
  __int128 v29; // [rsp+D0h] [rbp-30h]
  __int64 v30; // [rsp+E0h] [rbp-20h]
  __int64 v31; // [rsp+E8h] [rbp-18h]
  __int64 v32; // [rsp+F0h] [rbp-10h]
  __int64 v33; // [rsp+F8h] [rbp-8h]
  __int64 v34; // [rsp+100h] [rbp+0h]

  v3 = IoObject[8];
  IoWorkItema = IoWorkItem;
  v24[0] = 0;
  v6 = 0;
  v7 = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v24, 0LL, 0xDu, 0);
  v22 = v25;
  if ( *(_BYTE *)(v3 + 480) )
  {
    LODWORD(SDCFlags) = -1073741637;
    WdLogSingleEntry1(2LL, -1073741637LL);
    WdLogGlobalForLineNumber = 6354;
LABEL_16:
    DpiDxgkDdiProtectedCallback(*(_QWORD *)(v3 + 48), *Context, (__int64)Context[1], SDCFlags);
    goto LABEL_19;
  }
  if ( ((_DWORD)Context[2] & 1) != 0 )
  {
    v10 = *(_QWORD *)(v3 + 5896);
    v28 = 0LL;
    LOBYTE(v8) = 1;
    v34 = *(_QWORD *)(v3 + 2696);
    v21.PathsArray = (PVOID)4;
    memset(&v21.ModesArray, 0, 24);
    v31 = 0LL;
    v27[0] = 30;
    v27[1] = 72;
    v30 = 0LL;
    v29 = 0LL;
    v32 = 43LL;
    v33 = 0LL;
    SMgrGdiCallout((__int64)&v21, v10, v8, 0LL, 0LL, (__int64)v25);
    SDCFlags = (int)v21.SDCFlags;
    v11 = *(_QWORD *)(v3 + 5896);
    HIDWORD(v32) = v21.SDCFlags;
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v27, v11);
    if ( (int)SDCFlags < 0 )
    {
      WdLogSingleEntry1(2LL, SDCFlags);
      WdLogGlobalForLineNumber = 6389;
      goto LABEL_16;
    }
  }
  if ( ((_DWORD)Context[2] & 2) == 0 )
  {
    KeEnterCriticalRegion();
    if ( *(_BYTE *)(v3 + 484) )
    {
      DpiCheckForOutstandingD3Requests(v3);
    }
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v3 + 168), 1u);
    KeWaitForSingleObject((PVOID)(v3 + 176), Executive, 0, 0, 0LL);
    v6 = 1;
    if ( *(_DWORD *)(v3 + 236) != 2 || *(_DWORD *)(v3 + 4120) == 1 || *(_DWORD *)(v3 + 284) != 1 )
    {
      LODWORD(SDCFlags) = -1073741661;
      WdLogSingleEntry1(2LL, -1073741661LL);
      WdLogGlobalForLineNumber = 6414;
      goto LABEL_16;
    }
  }
  v12 = DpiRequestIoPowerState((struct _DEVICE_OBJECT *)IoObject, 5, v8, *((_DWORD *)Context + 4), 0LL);
  LODWORD(SDCFlags) = v12;
  if ( v12 < 0 )
  {
    if ( v12 == -1071775482 )
    {
      v7 = 1;
    }
    goto LABEL_16;
  }
  DpiDxgkDdiProtectedCallback(*(_QWORD *)(v3 + 48), *Context, (__int64)Context[1], v12);
  LODWORD(SDCFlags) = DpiRequestIoPowerState((struct _DEVICE_OBJECT *)IoObject, 6, v13, *((_DWORD *)Context + 4), 0LL);
  if ( (int)SDCFlags < 0 )
  {
    LODWORD(SDCFlags) = 0;
    v7 = 1;
  }
LABEL_19:
  if ( v6 == 1 )
  {
    KeReleaseMutex((PRKMUTEX)(v3 + 176), 0);
    if ( *(_BYTE *)(v3 + 484) )
    {
      DpiEnableD3Requests(*(_QWORD *)(v3 + 24));
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v3 + 168));
    KeLeaveCriticalRegion();
  }
  memset(v26, 0, 0x48uLL);
  if ( ((_DWORD)Context[2] & 1) != 0 )
  {
    v21.PathsArray = (PVOID)4;
    *(_QWORD *)&v21.SDCFlags = 0LL;
    *(_QWORD *)&v21.NumPathArrayElements = 1LL;
    v21.ModesArray = 0LL;
    memset(v26, 0, 0x48uLL);
    v14 = *(_QWORD *)(v3 + 2696);
    v15 = v22;
    LOBYTE(v16) = 1;
    v26[0] = 0x480000001EuLL;
    memset(&v26[1], 0, 28);
    v26[3] = 0x2CuLL;
    *(_QWORD *)&v26[4] = v14;
    SMgrGdiCallout((__int64)&v21, *(_QWORD *)(v3 + 5896), v16, 0LL, 0LL, (__int64)v22);
    SDCFlags = (int)v21.SDCFlags;
    DWORD1(v26[3]) = v21.SDCFlags;
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v26, *(_QWORD *)(v3 + 5896));
    if ( (v21.SDCFlags & 0x80000000) != 0 )
    {
      WdLogSingleEntry1(2LL, SDCFlags);
      WdLogGlobalForLineNumber = 6538;
    }
  }
  else
  {
    v15 = v22;
  }
  if ( v7 == 1 )
  {
    *(_OWORD *)&v21.NumPathArrayElements = 0LL;
    v21.SDCFlags = 143;
    *(_OWORD *)&v21.PathsArray = 0LL;
    memset(v26, 0, 0x48uLL);
    *(_QWORD *)&v26[4] = *(_QWORD *)(v3 + 2696);
    v17 = *((_DWORD *)Context + 4);
    v26[0] = 0x480000001EuLL;
    v26[3] = 0x2DuLL;
    memset(&v26[1], 0, 28);
    v18 = *(_QWORD *)(v3 + 5896);
    if ( (v17 & 2) != 0 )
    {
      DxgkRequestAsyncDisplaySwitchCallout(&v21, v15, v18);
    }
    else
    {
      v19 = DxgkRequestSyncDisplaySwitchCallout(&v21, v15, v18);
      LODWORD(SDCFlags) = v19;
      if ( v19 < 0 )
      {
        WdLogSingleEntry1(2LL, v19);
        WdLogGlobalForLineNumber = 6574;
      }
    }
    DWORD1(v26[3]) = SDCFlags;
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v26, *(_QWORD *)(v3 + 5896));
  }
  if ( ((_DWORD)Context[2] & 2) != 0 )
  {
    KeSetEvent((PRKEVENT)Context[3], 0, 0);
  }
  ExFreePoolWithTag(Context, 0);
  v20 = IoWorkItema;
  IoFreeWorkItem(IoWorkItema);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v3 + 64), v20, 0x20u);
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v24);
}
