/*
 * XREFs of ?RetrieveMonitorFrequencyRangeFromRegistry@MonitorModes@DxgMonitor@@QEAAJXZ
 * Callers:
 *     ?_OnMonitorDeviceNodeReady@DXGMONITOR@@QEAAJAEAVIMonitorDeferredEventSource@DxgMonitor@@@Z
 *     ?_OnMonitorFunctionDriverArrival@DXGMONITOR@@QEAAJPEAU_UNICODE_STRING@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?_ProcessMonitorResolutionKey@MonitorModes@DxgMonitor@@AEAAJPEAXPEAU_KEY_BASIC_INFORMATION@@@Z
 *     ?AcquireExclusive@MonitorResourceLock@@QEAAXXZ
 *     ?DxgkOpenRegistrySubkey@@YAJPEAPEAXKPEAXPEBU_UNICODE_STRING@@@Z
 *     ?DxgkRetrieveSubkeyInfoFromRegistry@@YAJPEAXKAEAV?$unique_ptr@U_KEY_BASIC_INFORMATION@@U?$byte_array_deleter@U_KEY_BASIC_INFORMATION@@@DxgMonitor@@@wistd@@@Z
 *     ?reset@?$unique_ptr@U_KEY_BASIC_INFORMATION@@U?$byte_array_deleter@U_KEY_BASIC_INFORMATION@@@DxgMonitor@@@wistd@@QEAAXPEAU_KEY_BASIC_INFORMATION@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall DxgMonitor::MonitorModes::RetrieveMonitorFrequencyRangeFromRegistry(PERESOURCE Resource, __int64 a2)
{
  PVOID SharedWaiters; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  NTSTATUS v7; // eax
  ULONG v8; // edi
  char i; // r15
  int SubkeyInfoFromRegistry; // ebx
  unsigned int v11; // edi
  HANDLE Handle; // [rsp+30h] [rbp-40h] BYREF
  struct _KEY_BASIC_INFORMATION *v13; // [rsp+38h] [rbp-38h] BYREF
  HANDLE v14; // [rsp+40h] [rbp-30h] BYREF
  struct _UNICODE_STRING v15; // [rsp+48h] [rbp-28h] BYREF
  __int64 v16; // [rsp+58h] [rbp-18h] BYREF
  int v17; // [rsp+60h] [rbp-10h]

  SharedWaiters = Resource[2].SharedWaiters;
  v17 = *(_DWORD *)L"S";
  LOBYTE(a2) = 1;
  v14 = 0LL;
  v15.Buffer = (wchar_t *)&v16;
  Handle = 0LL;
  v16 = *(_QWORD *)L"MODES";
  *(_QWORD *)&v15.Length = 786442LL;
  v4 = (*(__int64 (__fastcall **)(PVOID, __int64, __int64, HANDLE *))(*(_QWORD *)SharedWaiters + 16LL))(
         SharedWaiters,
         a2,
         2LL,
         &v14);
  v5 = v4;
  if ( v4 < 0 )
  {
    WdLogSingleEntry1(7LL, v4);
    WdLogGlobalForLineNumber = 1188;
    if ( v14 )
    {
      ZwClose(v14);
    }
    return v5;
  }
  Handle = 0LL;
  v7 = DxgkOpenRegistrySubkey(&Handle, 0x20019u, v14, &v15);
  v5 = v7;
  if ( v7 < 0 )
  {
    WdLogSingleEntry1(7LL, v7);
    WdLogGlobalForLineNumber = 1197;
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Handle);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v14);
    return v5;
  }
  MonitorResourceLock::AcquireExclusive(Resource);
  v8 = 0;
  for ( i = 0; ; i = 1 )
  {
    v13 = 0LL;
    SubkeyInfoFromRegistry = DxgkRetrieveSubkeyInfoFromRegistry(Handle, v8, (void **)&v13);
    if ( SubkeyInfoFromRegistry < 0 )
    {
      break;
    }
    SubkeyInfoFromRegistry = DxgMonitor::MonitorModes::_ProcessMonitorResolutionKey(
                               (DxgMonitor::MonitorModes *)Resource,
                               Handle,
                               v13);
    if ( SubkeyInfoFromRegistry < 0 )
    {
      wistd::unique_ptr<_KEY_BASIC_INFORMATION,DxgMonitor::byte_array_deleter<_KEY_BASIC_INFORMATION>>::reset(
        (void **)&v13,
        0LL);
      goto LABEL_15;
    }
    ++v8;
    if ( v13 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v13);
    }
  }
  if ( v13 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v13);
  }
LABEL_15:
  v11 = 0;
  if ( !i )
  {
    v11 = SubkeyInfoFromRegistry;
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v14 )
  {
    ZwClose(v14);
  }
  return v11;
}
