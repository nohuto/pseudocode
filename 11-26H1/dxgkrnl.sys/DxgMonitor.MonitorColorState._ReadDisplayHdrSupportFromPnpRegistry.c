/*
 * XREFs of ?_ReadDisplayHdrSupportFromPnpRegistry@MonitorColorState@DxgMonitor@@AEAAJAEAW4_DISPLAYCONFIG_HDR_CERTIFICATIONS@@AEAW4_DISPLAYCONFIG_HDR_CERTIFICATIONS2@@AEA_N@Z
 * Callers:
 *     ?OnFunctionDriverArrival@MonitorColorState@DxgMonitor@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_MarkDisplayHDRReadInMonitorStore@MonitorColorState@DxgMonitor@@AEAAXAEA_N@Z
 *     ?reset@?$unique_ptr@U_KEY_VALUE_PARTIAL_INFORMATION@@U?$byte_array_deleter@U_KEY_VALUE_PARTIAL_INFORMATION@@@DxgMonitor@@@wistd@@QEAAXPEAU_KEY_VALUE_PARTIAL_INFORMATION@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _wcsnicmp_0
 */

__int64 __fastcall DxgMonitor::MonitorColorState::_ReadDisplayHdrSupportFromPnpRegistry(
        __int64 **this,
        enum _DISPLAYCONFIG_HDR_CERTIFICATIONS *a2,
        enum _DISPLAYCONFIG_HDR_CERTIFICATIONS2 *a3,
        bool *a4)
{
  DxgMonitor::MonitorColorState *v4; // rsi
  __int64 *v5; // rdi
  __int64 v6; // rax
  __int64 (__fastcall *v7)(__int64 *, __int64, __int64, HANDLE *); // rbx
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // rax
  const wchar_t *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  PVOID v19; // rax
  unsigned int v20; // eax
  int v22; // r13d
  unsigned int v23; // r15d
  enum _DISPLAYCONFIG_HDR_CERTIFICATIONS *v24; // rdi
  wchar_t **v25; // r14
  wchar_t **v26; // r14
  int v27; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-59h] BYREF
  PVOID v29; // [rsp+38h] [rbp-51h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-49h] BYREF
  NTSTATUS v31; // [rsp+48h] [rbp-41h]
  enum _DISPLAYCONFIG_HDR_CERTIFICATIONS *v32; // [rsp+50h] [rbp-39h]
  enum _DISPLAYCONFIG_HDR_CERTIFICATIONS2 *v33; // [rsp+58h] [rbp-31h]
  DxgMonitor::MonitorColorState *v34; // [rsp+60h] [rbp-29h]
  bool *v35; // [rsp+68h] [rbp-21h]
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-19h] BYREF
  __int128 KeyValueInformation; // [rsp+80h] [rbp-9h] BYREF

  v32 = a2;
  *(_DWORD *)a2 = 0;
  v4 = (DxgMonitor::MonitorColorState *)this;
  *(_DWORD *)a3 = 0;
  *a4 = 0;
  v5 = this[1];
  KeyHandle = 0LL;
  v34 = (DxgMonitor::MonitorColorState *)this;
  v35 = a4;
  v6 = *v5;
  v33 = a3;
  v7 = *(__int64 (__fastcall **)(__int64 *, __int64, __int64, HANDLE *))(v6 + 16);
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    &KeyHandle,
    0LL);
  LOBYTE(v8) = 1;
  v9 = v7(v5, v8, 2LL, &KeyHandle);
  v13 = v9;
  if ( v9 < 0 )
  {
    v14 = WdLogNewEntry5_WdTrace(v11, v10, v12);
    *(_QWORD *)(v14 + 24) = v4;
    *(_QWORD *)(v14 + 32) = v13;
    WdLogGlobalForLineNumber = 2521;
LABEL_14:
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&KeyHandle);
    return (unsigned int)v13;
  }
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"DisplayHdrLevel");
  v15 = 0LL;
  ResultLength = 0;
  v29 = 0LL;
  KeyValueInformation = 0LL;
  v31 = ZwQueryValueKey(
          KeyHandle,
          &DestinationString,
          KeyValuePartialInformation,
          &KeyValueInformation,
          0x10u,
          &ResultLength);
  LODWORD(v13) = v31;
  if ( v31 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v17, v16, v18) + 24) = v4;
    WdLogGlobalForLineNumber = 2537;
    wistd::unique_ptr<_KEY_VALUE_PARTIAL_INFORMATION,DxgMonitor::byte_array_deleter<_KEY_VALUE_PARTIAL_INFORMATION>>::reset(
      &v29,
      0LL);
    LODWORD(v13) = -1073741772;
    goto LABEL_14;
  }
  if ( v31 == STATUS_BUFFER_TOO_SMALL || v31 == STATUS_BUFFER_OVERFLOW )
  {
    v19 = operator new[](ResultLength, 0x4D677844u, POOL_FLAG_PAGED);
    wistd::unique_ptr<_KEY_VALUE_PARTIAL_INFORMATION,DxgMonitor::byte_array_deleter<_KEY_VALUE_PARTIAL_INFORMATION>>::reset(
      &v29,
      v19);
    v15 = (const wchar_t *)v29;
    if ( !v29 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 2546;
      wistd::unique_ptr<_KEY_VALUE_PARTIAL_INFORMATION,DxgMonitor::byte_array_deleter<_KEY_VALUE_PARTIAL_INFORMATION>>::reset(
        &v29,
        0LL);
      wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&KeyHandle);
      return 3221225495LL;
    }
    LODWORD(v13) = ZwQueryValueKey(
                     KeyHandle,
                     &DestinationString,
                     KeyValuePartialInformation,
                     v29,
                     ResultLength,
                     &ResultLength);
    v31 = v13;
  }
  if ( (int)v13 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)v4, (int)v13);
    WdLogGlobalForLineNumber = 2556;
LABEL_11:
    wistd::unique_ptr<_KEY_VALUE_PARTIAL_INFORMATION,DxgMonitor::byte_array_deleter<_KEY_VALUE_PARTIAL_INFORMATION>>::reset(
      &v29,
      0LL);
    goto LABEL_14;
  }
  v20 = *((_DWORD *)v15 + 1);
  if ( v20 != 7 )
  {
    WdLogSingleEntry2(2LL, (__int64)v4, v20);
    WdLogGlobalForLineNumber = 2563;
    wistd::unique_ptr<_KEY_VALUE_PARTIAL_INFORMATION,DxgMonitor::byte_array_deleter<_KEY_VALUE_PARTIAL_INFORMATION>>::reset(
      &v29,
      0LL);
    LODWORD(v13) = -1073741788;
    goto LABEL_14;
  }
  v22 = *((_DWORD *)v15 + 2) >> 1;
  if ( (unsigned int)(v22 - 37) <= 0x95 && v22 - 1 == 37 * ((v22 - 1) / 0x25u) )
  {
    v23 = 0;
    if ( v22 != 37 )
    {
      v24 = v32;
      do
      {
        v25 = &off_1400AD720;
        while ( wcsnicmp_0(&v15[v23 + 6], *v25, 0x25uLL) )
        {
          v25 += 2;
          if ( v25 == &off_1400AD8C0 )
          {
            goto LABEL_24;
          }
        }
        *(_DWORD *)v24 |= *((_DWORD *)v25 + 2);
LABEL_24:
        v26 = &off_1400AD8C0;
        while ( wcsnicmp_0(&v15[v23 + 6], *v26, 0x25uLL) )
        {
          v26 += 2;
          if ( v26 == (wchar_t **)&off_1400AD960 )
          {
            goto LABEL_29;
          }
        }
        *(_DWORD *)v33 |= *((_DWORD *)v26 + 2);
LABEL_29:
        if ( &v15[v23 + 6] )
        {
          v27 = wcsnlen(&v15[v23 + 6], v22 - v23);
        }
        else
        {
          v27 = 0;
        }
        v23 += v27 + 1;
      }
      while ( v23 < v22 - 37 );
      LODWORD(v13) = v31;
      v4 = v34;
    }
    DxgMonitor::MonitorColorState::_MarkDisplayHDRReadInMonitorStore(v4, v35);
    goto LABEL_11;
  }
  WdLogSingleEntry2(2LL, (__int64)v4, -1073741823LL);
  WdLogGlobalForLineNumber = 2575;
  wistd::unique_ptr<_KEY_VALUE_PARTIAL_INFORMATION,DxgMonitor::byte_array_deleter<_KEY_VALUE_PARTIAL_INFORMATION>>::reset(
    &v29,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&KeyHandle);
  return 3221225473LL;
}
