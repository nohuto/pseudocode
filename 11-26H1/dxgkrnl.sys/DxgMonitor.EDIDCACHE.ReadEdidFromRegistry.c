/*
 * XREFs of ?ReadEdidFromRegistry@EDIDCACHE@DxgMonitor@@CAJIPEAEPEAW4_D3DKMDT_MONITOR_CAPABILITIES_ORIGIN@@@Z
 * Callers:
 *     ?GetEdidForTarget@EDIDCACHE@DxgMonitor@@UEAAJU_LUID@@IEQEAEPEAW4_D3DKMDT_MONITOR_CAPABILITIES_ORIGIN@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?OpenEdidRegistryForTarget@EDIDCACHE@DxgMonitor@@CAJIKAEAPEAXPEAK@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgMonitor::EDIDCACHE::ReadEdidFromRegistry(
        unsigned int a1,
        unsigned __int8 *a2,
        enum _D3DKMDT_MONITOR_CAPABILITIES_ORIGIN *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  const WCHAR *v8; // rdx
  NTSTATUS v9; // eax
  PCWSTR Path; // [rsp+50h] [rbp-B0h] BYREF
  enum _D3DKMDT_MONITOR_CAPABILITIES_ORIGIN v12; // [rsp+58h] [rbp-A8h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v14; // [rsp+98h] [rbp-68h]
  int v15; // [rsp+A0h] [rbp-60h]
  const WCHAR *v16; // [rsp+A8h] [rbp-58h]
  enum _D3DKMDT_MONITOR_CAPABILITIES_ORIGIN *v17; // [rsp+B0h] [rbp-50h]
  int v18; // [rsp+B8h] [rbp-48h]
  enum _D3DKMDT_MONITOR_CAPABILITIES_ORIGIN *v19; // [rsp+C0h] [rbp-40h]
  int v20; // [rsp+C8h] [rbp-38h]
  __int64 v21; // [rsp+D0h] [rbp-30h]
  int v22; // [rsp+D8h] [rbp-28h]
  __int64 v23; // [rsp+E0h] [rbp-20h]
  __int128 v24; // [rsp+E8h] [rbp-18h]
  __int128 v25; // [rsp+F8h] [rbp-8h]

  Path = 0LL;
  v6 = DxgMonitor::EDIDCACHE::OpenEdidRegistryForTarget(a1, 0x20019u, (void **)&Path, 0LL);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = Path;
    if ( !Path )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 209;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"InternalMonEdidHandle", 209LL, 0LL, 0LL, 0LL, 0LL);
      v8 = Path;
    }
    v12 = -1;
    QueryTable.Flags = 292;
    v15 = 292;
    QueryTable.Name = (PWSTR)L"EDID";
    *(_DWORD *)a2 = -128;
    v16 = L"Origin";
    QueryTable.QueryRoutine = 0LL;
    v17 = &v12;
    QueryTable.EntryContext = a2;
    v19 = &v12;
    QueryTable.DefaultType = 50331651;
    QueryTable.DefaultData = a2;
    QueryTable.DefaultLength = 128;
    v14 = 0LL;
    v18 = 67108868;
    v20 = 4;
    v21 = 0LL;
    v22 = 0;
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v9 = RtlQueryRegistryValuesEx(0x40000000u, v8, &QueryTable, 0LL, 0LL);
    v7 = v9;
    if ( v9 >= 0 )
    {
      if ( v12 == -1 || *(_DWORD *)a2 == -128 )
      {
        v7 = -1073741823;
        WdLogSingleEntry3(3LL, -1073741823LL, (__int64)Path, (__int64)&QueryTable);
        WdLogGlobalForLineNumber = 260;
      }
      else
      {
        *a3 = v12;
      }
    }
    else
    {
      WdLogSingleEntry3(3LL, v9, (__int64)Path, (__int64)&QueryTable);
      WdLogGlobalForLineNumber = 248;
    }
  }
  else
  {
    WdLogSingleEntry2(3LL, v6, a1);
    WdLogGlobalForLineNumber = 206;
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&Path);
  return v7;
}
