/*
 * XREFs of ndisLWMBuildConfigurationKeyPath
 * Callers:
 *     ?ndisLWMOpenConfigurationKey@@YAJAEBU_GUID@@AEAVKRegKey@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?RtlStringCchPrintfW@@YAJPEA_W_KPEB_WZZ
 *     __security_check_cookie
 *     GetPkeyName
 *     KRegKey::QueryValueBlob__lambda_4865fb945cd28a177f845da523c8204e___
 *     memset
 *     ndisIfOpenInterfaceRegistryKey
 *     WPP_RECORDER_SF__guid_
 *     WPP_RECORDER_SF__guid_d
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_S
 */

__int64 __fastcall ndisLWMBuildConfigurationKeyPath(int *a1, wchar_t *a2)
{
  void *v4; // rbx
  NTSTATUS v5; // eax
  NTSTATUS v6; // esi
  wchar_t *v7; // rax
  __int64 v8; // rcx
  __int16 v9; // cx
  HANDLE v10; // rdi
  NTSTATUS v11; // eax
  NTSTATUS v12; // eax
  NTSTATUS v14; // eax
  __int64 v15; // [rsp+30h] [rbp-D8h]
  HANDLE Handle; // [rsp+48h] [rbp-C0h] BYREF
  void *KeyHandle; // [rsp+50h] [rbp-B8h] BYREF
  UNICODE_STRING KeyHandle_8; // [rsp+58h] [rbp-B0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-A0h] BYREF
  _DWORD v20[132]; // [rsp+98h] [rbp-70h] BYREF
  wchar_t v21[48]; // [rsp+2A8h] [rbp+1A0h] BYREF

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF__guid_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x8Au,
      (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
      (__int64)a1);
  }
  v4 = 0LL;
  Handle = 0LL;
  v5 = ndisIfOpenInterfaceRegistryKey(a1, (KRegKey *)&Handle, 1u, 1);
  v6 = v5;
  if ( !v5 )
  {
    memset(v20, 0, 0x204uLL);
    GetPkeyName(NETSETUPPKEY_Interface_ConfigurationPath, v21);
    v7 = v21;
    KeyHandle_8 = 0LL;
    v8 = 0x7FFFLL;
    do
    {
      if ( !*v7 )
      {
        break;
      }
      ++v7;
      --v8;
    }
    while ( v8 );
    v6 = STATUS_INVALID_PARAMETER;
    if ( v8 )
    {
      v6 = 0;
      v9 = 2 * v8;
      KeyHandle_8.Length = -2 - v9;
      KeyHandle_8.MaximumLength = -v9;
      KeyHandle_8.Buffer = v21;
    }
    if ( v6 < 0 )
    {
      goto LABEL_11;
    }
    v10 = Handle;
    ObjectAttributes.RootDirectory = Handle;
    ObjectAttributes.ObjectName = &KeyHandle_8;
    KeyHandle = 0LL;
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    v11 = ZwOpenKey(&KeyHandle, KEY_QUERY_VALUE, &ObjectAttributes);
    v4 = KeyHandle;
    v6 = v11;
    if ( v11 )
    {
LABEL_11:
      if ( v4 )
      {
        ZwClose(v4);
      }
      v12 = v6;
      goto LABEL_14;
    }
    KeyHandle_8 = 0LL;
    v6 = KRegKey::QueryValueBlob__lambda_4865fb945cd28a177f845da523c8204e___(&KeyHandle, &KeyHandle_8, (__int64)v20);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&KeyHandle);
    v12 = v6;
    if ( v6 )
    {
LABEL_14:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v15) = v12;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          1u,
          0x8Cu,
          (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
          v15);
      }
LABEL_35:
      wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Handle);
      goto LABEL_20;
    }
    if ( v20[0] )
    {
      if ( v20[0] != 1 )
      {
        v6 = STATUS_INVALID_PARAMETER;
        goto LABEL_33;
      }
      v14 = RtlStringCchPrintfW(a2, 256LL, L"\\Registry\\Machine\\DEVICES\\%ws", &v20[1]);
    }
    else
    {
      v14 = RtlStringCchPrintfW(a2, 256LL, L"\\Registry\\Machine\\System\\CurrentControlSet\\%ws", &v20[1]);
    }
    v6 = v14;
    if ( !v14 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_S(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          1u,
          0x8Eu,
          (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
          a2);
      }
      if ( v10 )
      {
        ZwClose(v10);
      }
      goto LABEL_20;
    }
LABEL_33:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v15) = v6;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0x8Du,
        (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
        v15);
    }
    goto LABEL_35;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v15) = v5;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      1u,
      0x8Bu,
      (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
      v15);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
LABEL_20:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF__guid_d(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x8Fu,
      (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
      (__int64)a1,
      v6);
  }
  return (unsigned int)v6;
}
