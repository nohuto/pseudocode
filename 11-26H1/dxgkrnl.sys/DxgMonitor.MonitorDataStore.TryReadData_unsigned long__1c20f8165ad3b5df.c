/*
 * XREFs of ??$TryReadData@K@MonitorDataStore@DxgMonitor@@AEBA_NW4MonitorDataStoreBehavior@1@PEBGAEAK@Z
 * Callers:
 *     ?_InitializeMonitorWithDriver@DXGMONITOR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_OnMonitorFunctionDriverArrival@DXGMONITOR@@QEAAJPEAU_UNICODE_STRING@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?ReadBoolWithDefault@MonitorDataStore@DxgMonitor@@UEBA_NW4MonitorDataStoreBehavior@2@PEBG_N@Z
 *     ?ReadDWordWithDefault@MonitorDataStore@DxgMonitor@@UEBAKW4MonitorDataStoreBehavior@2@PEBGK@Z
 *     ?TryReadBool@MonitorDataStore@DxgMonitor@@UEBA_NW4MonitorDataStoreBehavior@2@PEBGAEA_N@Z
 *     ?TryReadDWord@MonitorDataStore@DxgMonitor@@UEBA_NW4MonitorDataStoreBehavior@2@PEBGAEAK@Z
 * Callees:
 *     ??$TryReadData@K@MonitorDataStore@DxgMonitor@@AEBA_NPEAXPEBGAEAK@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     _guard_dispatch_icall
 */

char __fastcall DxgMonitor::MonitorDataStore::TryReadData<unsigned long>(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        _DWORD *a4)
{
  char v4; // si
  char v7; // r12
  __int64 *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdi
  int (__fastcall *v16)(__int64, __int64, HANDLE *); // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  HANDLE Handle[3]; // [rsp+30h] [rbp-18h] BYREF
  int v20; // [rsp+98h] [rbp+50h] BYREF

  v4 = 0;
  v20 = 0;
  v7 = a2;
  if ( (a2 & 8) != 0 )
  {
    v15 = *(_QWORD *)(a1 + 16);
    Handle[0] = 0LL;
    v16 = *(int (__fastcall **)(__int64, __int64, HANDLE *))(*(_QWORD *)v15 + 24LL);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      Handle,
      0LL);
    LOBYTE(v17) = 1;
    if ( v16(v15, v17, Handle) >= 0
      && DxgMonitor::MonitorDataStore::TryReadData<unsigned long>(v18, Handle[0], a3, &v20) )
    {
      v4 = 1;
      *a4 = v20;
    }
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(Handle);
  }
  v9 = (__int64 *)(a1 + 16);
  if ( (v7 & 1) != 0 )
  {
    v13 = *v9;
    Handle[0] = 0LL;
    LOBYTE(a2) = 1;
    if ( (*(int (__fastcall **)(__int64, __int64, __int64, HANDLE *))(*(_QWORD *)v13 + 16LL))(v13, a2, 2LL, Handle) >= 0
      && DxgMonitor::MonitorDataStore::TryReadData<unsigned long>(v14, Handle[0], a3, &v20) )
    {
      v9 = (__int64 *)(a1 + 16);
      *a4 = v20;
      v4 = 1;
    }
    if ( Handle[0] )
    {
      ZwClose(Handle[0]);
    }
  }
  if ( (v7 & 2) != 0 )
  {
    v10 = *v9;
    Handle[0] = 0LL;
    LOBYTE(a2) = 1;
    if ( (*(int (__fastcall **)(__int64, __int64, HANDLE *))(*(_QWORD *)v10 + 8LL))(v10, a2, Handle) >= 0
      && DxgMonitor::MonitorDataStore::TryReadData<unsigned long>(v11, Handle[0], a3, &v20) )
    {
      v4 = 1;
      *a4 = v20;
    }
    if ( Handle[0] )
    {
      ZwClose(Handle[0]);
    }
  }
  return v4;
}
