/*
 * XREFs of ndisWdfOpenConfigurationKey
 * Callers:
 *     NdisOpenConfiguration
 *     ndisWdfOpenConfiguration
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?Open@KRegKey@@QEAAJKPEB_WPEAX@Z
 *     ?ReadUint32@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAI@Z
 *     ?RtlStringCbPrintfW@@YAJPEA_W_KPEB_WZZ
 *     __security_check_cookie
 *     ndisIfOpenInterfaceRegistryKey
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_q_guid_d
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qSd
 */

__int64 __fastcall ndisWdfOpenConfigurationKey(__int64 a1, HANDLE *a2)
{
  unsigned int *v2; // r12
  int v5; // eax
  unsigned int v6; // ebx
  int Uint32; // eax
  _DEVICE_OBJECT *v9; // rcx
  NTSTATUS v10; // eax
  unsigned __int32 v11; // ebx
  unsigned int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  unsigned int v15; // ebx
  __int64 v16; // r8
  __int64 v17; // r9
  void *m_ptr; // rax
  LPGUID MessageGuid; // [rsp+20h] [rbp-E0h]
  int MessageGuida; // [rsp+20h] [rbp-E0h]
  char v21[8]; // [rsp+28h] [rbp-D8h]
  char v22[8]; // [rsp+30h] [rbp-D0h]
  char v23[8]; // [rsp+30h] [rbp-D0h]
  HANDLE DeviceRegKey; // [rsp+70h] [rbp-90h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-88h] BYREF
  KRegKey v26; // [rsp+80h] [rbp-80h] BYREF
  char v27[4]; // [rsp+88h] [rbp-78h] BYREF
  HANDLE *v28; // [rsp+90h] [rbp-70h]
  wchar_t v29[56]; // [rsp+A0h] [rbp-60h] BYREF

  v2 = (unsigned int *)(a1 + 4008);
  v28 = a2;
  Handle = 0LL;
  v5 = ndisIfOpenInterfaceRegistryKey((int *)(a1 + 4008), (KRegKey *)&Handle, 1u, 1);
  v6 = v5;
  if ( v5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q_guid_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        8u,
        0xAu,
        (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
        a1,
        v2,
        v5);
    }
LABEL_4:
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Handle);
    return v6;
  }
  *(_DWORD *)v27 = 0;
  v26.m_ptr = &Handle;
  Uint32 = NetSetupPropertyBag::ReadUint32(
             (void ***)&v26,
             (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Interface_PnpDeviceInterfaceNumber,
             (unsigned int *)v27);
  v6 = Uint32;
  if ( Uint32 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        8u,
        0xBu,
        (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
        a1,
        Uint32);
    }
    goto LABEL_4;
  }
  v9 = *(_DEVICE_OBJECT **)(a1 + 3832);
  DeviceRegKey = 0LL;
  v10 = IoOpenDeviceRegistryKey(v9, 2u, 0xC2000000, &DeviceRegKey);
  v11 = v10;
  if ( v10 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        8u,
        0xCu,
        (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
        a1,
        v10);
    }
    if ( DeviceRegKey )
    {
      ZwClose(DeviceRegKey);
    }
    if ( Handle )
    {
      ZwClose(Handle);
    }
    return v11;
  }
  if ( !*(_DWORD *)v27 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        8u,
        0xDu,
        (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
        a1);
    }
    *a2 = DeviceRegKey;
    DeviceRegKey = 0LL;
    goto LABEL_32;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      8u,
      0xEu,
      (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
      a1,
      *(_DWORD *)v27);
  }
  *(_DWORD *)v22 = *((unsigned __int8 *)v2 + 8);
  *(_DWORD *)v21 = *((unsigned __int16 *)v2 + 3);
  LODWORD(MessageGuid) = *((unsigned __int16 *)v2 + 2);
  v12 = RtlStringCbPrintfW(
          v29,
          0x70uLL,
          L"NetworkInterface\\{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
          *v2,
          MessageGuid,
          *(_QWORD *)v21,
          *(_QWORD *)v22,
          *((unsigned __int8 *)v2 + 9),
          *((unsigned __int8 *)v2 + 10),
          *((unsigned __int8 *)v2 + 11),
          *((unsigned __int8 *)v2 + 12),
          *((unsigned __int8 *)v2 + 13),
          *((unsigned __int8 *)v2 + 14),
          *((unsigned __int8 *)v2 + 15));
  v13 = v12;
  if ( v12 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v23 = v12;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        8u,
        0xFu,
        (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
        a1,
        *(_QWORD *)v23);
    }
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&DeviceRegKey);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Handle);
    return v13;
  }
  else
  {
    v26.m_ptr = 0LL;
    v15 = KRegKey::Open(&v26, 0xC2000000, v29, DeviceRegKey);
    if ( !v15 )
    {
      m_ptr = v26.m_ptr;
      v26.m_ptr = 0LL;
      *v28 = m_ptr;
      wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v26.m_ptr);
LABEL_32:
      wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&DeviceRegKey);
      wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Handle);
      return 0LL;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qSd(WPP_GLOBAL_Control->AutoLogContext, v14, v16, v17, MessageGuida);
    }
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v26.m_ptr);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&DeviceRegKey);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Handle);
    return v15;
  }
}
