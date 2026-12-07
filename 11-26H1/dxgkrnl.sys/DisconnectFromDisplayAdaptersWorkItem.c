/*
 * XREFs of ?DisconnectFromDisplayAdaptersWorkItem@@YAXPEAX0PEAU_IO_WORKITEM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     DxgkRequestSyncDisplaySwitchCallout
 */

void __fastcall DisconnectFromDisplayAdaptersWorkItem(PVOID IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  _BYTE v6[8]; // [rsp+30h] [rbp-50h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v7; // [rsp+38h] [rbp-48h]
  __int64 v8; // [rsp+40h] [rbp-40h] BYREF
  __int128 v9; // [rsp+48h] [rbp-38h]
  __int64 v10; // [rsp+58h] [rbp-28h]
  struct _DXGK_WIN32K_PARAM_DATA v11; // [rsp+60h] [rbp-20h] BYREF

  v4 = 0x100000000LL;
  if ( (_DWORD)Context != -1 )
  {
    v4 = (unsigned int)Context;
  }
  v6[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v6, 0LL, 0x3Eu, 0);
  *(_OWORD *)&v11.NumPathArrayElements = 0LL;
  v11.SDCFlags = 2447;
  *(_OWORD *)&v11.PathsArray = 0LL;
  DxgkRequestSyncDisplaySwitchCallout(&v11, v7, v4);
  v8 = 10LL;
  LOBYTE(v5) = 1;
  v10 = 0LL;
  v9 = 0LL;
  SMgrGdiCallout((__int64)&v8, v4, v5, (__int64)&IncreaseAdapterUniquenessCallback, 0LL, 0LL);
  if ( IoWorkItem )
  {
    IoFreeWorkItem(IoWorkItem);
  }
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v6);
}
