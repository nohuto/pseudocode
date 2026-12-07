/*
 * XREFs of ?ndisBindReadProtocolDriverFromV3Registry@@YA_NPEAUNDIS_BIND_PROTOCOL_DRIVER@@@Z
 * Callers:
 *     ?ndisBindReadProtocolDriverConfiguration@@YA_NPEAUNDIS_BIND_PROTOCOL_DRIVER@@_N@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?netsetupBuildObjectPath@@YAXW4_NETSETUP_OBJECT_TYPE@@AEBU_GUID@@W4NetSetupStoreType@@W4NetSetupSubkeyType@@PEA_W@Z
 *     ?Open@KRegKey@@QEAAJKPEB_WPEAX@Z
 *     ?Open@KRegKey@@QEAAJKPEBU_UNICODE_STRING@@PEAX@Z
 *     ?ReadBoolean@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEA_N@Z
 *     __security_check_cookie
 *     KRegKey::QueryValueBlob__lambda_e39947f20d62f6dadaee29d84cf27eb0___
 */

char __fastcall ndisBindReadProtocolDriverFromV3Registry(struct NDIS_BIND_PROTOCOL_DRIVER *a1)
{
  void *m_ptr; // rbx
  const wchar_t *v2; // rax
  __int64 v4; // rdx
  int v5; // ecx
  __int16 v6; // dx
  Rtl::KString *value; // rdx
  int v8; // eax
  bool v10; // [rsp+30h] [rbp-D0h] BYREF
  KRegKey v11; // [rsp+38h] [rbp-C8h] BYREF
  KRegKey v12; // [rsp+40h] [rbp-C0h] BYREF
  struct _UNICODE_STRING v13; // [rsp+48h] [rbp-B8h] BYREF
  _GUID v14; // [rsp+58h] [rbp-A8h] BYREF
  wchar_t v15[256]; // [rsp+70h] [rbp-90h] BYREF

  m_ptr = 0LL;
  a1->ProtocolBindFlags = 0;
  v11.m_ptr = 0LL;
  v2 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\NetworkSetup2\\Protocols\\Lookup";
  v13 = 0LL;
  v4 = 0x7FFFLL;
  do
  {
    if ( !*v2 )
    {
      break;
    }
    ++v2;
    --v4;
  }
  while ( v4 );
  v5 = -1073741811;
  if ( v4 )
  {
    v5 = 0;
    v6 = 2 * v4;
    v13.Buffer = (wchar_t *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\NetworkSetup2\\Protocols\\Lookup";
    v13.Length = -2 - v6;
    v13.MaximumLength = -v6;
  }
  if ( v5 < 0 )
  {
    goto LABEL_20;
  }
  if ( (int)KRegKey::Open(&v11, 1u, &v13, 0LL) < 0 )
  {
    m_ptr = v11.m_ptr;
LABEL_20:
    if ( m_ptr )
    {
      ZwClose(m_ptr);
    }
    return 0;
  }
  value = a1->Name.__ptr_.__value_;
  v14 = 0LL;
  if ( KRegKey::QueryValueBlob__lambda_e39947f20d62f6dadaee29d84cf27eb0___(&v11.m_ptr, &value->_UNICODE_STRING, &v14) < 0 )
  {
LABEL_18:
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v11.m_ptr);
    return 0;
  }
  netsetupBuildObjectPath(4LL, (int *)&v14, 0, 1, v15);
  v12.m_ptr = 0LL;
  v8 = KRegKey::Open(&v12, 1u, v15, 0LL);
  if ( v8 == -1073741772 )
  {
    if ( !*((_BYTE *)qword_140125760 + 96) )
    {
LABEL_17:
      wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v12.m_ptr);
      goto LABEL_18;
    }
    netsetupBuildObjectPath(4LL, (int *)&v14, 1, 1, v15);
    v8 = KRegKey::Open(&v12, 1u, v15, 0LL);
  }
  if ( v8 < 0 )
  {
    goto LABEL_17;
  }
  v10 = 0;
  *(_QWORD *)&v13.Length = &v12;
  if ( (unsigned int)NetSetupPropertyBag::ReadBoolean(
                       (void ***)&v13,
                       (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_ProtocolDriver_NoStartAtBootHint,
                       &v10) )
  {
    goto LABEL_17;
  }
  if ( !v10 )
  {
    a1->ProtocolBindFlags |= 1u;
  }
  a1->Guid = v14;
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v12.m_ptr);
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v11.m_ptr);
  return 1;
}
