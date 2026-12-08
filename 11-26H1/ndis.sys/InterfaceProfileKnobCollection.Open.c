/*
 * XREFs of ?Open@InterfaceProfileKnobCollection@@UEBAJKAEAUKnobTransaction@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?Initialize@KString@Rtl@@SAPEAU12@PEBU_UNICODE_STRING@@@Z
 *     ?netsetupBuildObjectPath@@YAXW4_NETSETUP_OBJECT_TYPE@@AEBU_GUID@@W4NetSetupStoreType@@W4NetSetupSubkeyType@@PEA_W@Z
 *     ?Open@KRegKey@@QEAAJKPEB_WPEAX@Z
 *     ?Open@KRegKey@@QEAAJKPEBU_UNICODE_STRING@@PEAX@Z
 *     ?Open@RegistryKnobCollection@@UEBAJKAEAUKnobTransaction@@@Z
 *     ?QueryValueString@KRegKey@@QEAAJPEBU_UNICODE_STRING@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 *     ?ReadString@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 *     ?ReadUint32@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAI@Z
 *     ?reset@?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@QEAAXPEAUKString@Rtl@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     __security_check_cookie
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF__guid_d
 *     WPP_RECORDER_SF__guid_Dd
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall InterfaceProfileKnobCollection::Open(PDRIVER_OBJECT **this, ACCESS_MASK a2, void **a3)
{
  void **v3; // rsi
  __int64 result; // rax
  _BYTE *v7; // r15
  wchar_t *v8; // rax
  __int64 v9; // r13
  __int64 v10; // rcx
  int v11; // r12d
  int v12; // ebx
  HANDLE v13; // rdi
  unsigned __int16 v14; // r9
  void *v15; // r9
  const wchar_t *v16; // rax
  __int16 v17; // r13
  PVOID v18; // rcx
  void *v19; // r9
  const wchar_t *v20; // rax
  __int64 v21; // rcx
  __int16 v22; // cx
  struct _UNICODE_STRING *v23; // r8
  const wchar_t *v24; // rax
  __int64 v25; // rcx
  int v26; // ebx
  __int16 v27; // cx
  NTSTATUS v28; // eax
  const wchar_t *v29; // rax
  __int16 v30; // r13
  struct Rtl::KString *v31; // rax
  PVOID P; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  struct _UNICODE_STRING v34; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A0h]
  unsigned int v36; // [rsp+68h] [rbp-98h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp-90h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  wchar_t v39[256]; // [rsp+B0h] [rbp-50h] BYREF

  v3 = a3;
  result = RegistryKnobCollection::Open(this, a2, a3);
  if ( (int)result < 0 )
  {
    return result;
  }
  Handle = 0LL;
  *((_BYTE *)v3 + 16) = 0;
  v7 = v3 + 2;
  v35 = (__int64)this[3] + 12;
  netsetupBuildObjectPath(2LL, (struct _GUID *)v35, 0, 1, v39);
  v8 = v39;
  v9 = 0x7FFFLL;
  v34 = 0LL;
  v10 = 0x7FFFLL;
  do
  {
    if ( !*v8 )
    {
      break;
    }
    ++v8;
    --v10;
  }
  while ( v10 );
  v11 = -1073741811;
  v12 = -1073741811;
  if ( v10 )
  {
    v12 = 0;
    v34.Length = -2 - 2 * v10;
    v34.MaximumLength = -2 * v10;
    v34.Buffer = v39;
  }
  if ( v12 >= 0 )
  {
    KeyHandle = 0LL;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = &v34;
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v12 = ZwOpenKey(&KeyHandle, KEY_QUERY_VALUE, &ObjectAttributes);
    v13 = KeyHandle;
    if ( Handle )
    {
      ZwClose(Handle);
    }
    Handle = v13;
  }
  if ( v12 == -1073741772 )
  {
    netsetupBuildObjectPath(2LL, (struct _GUID *)v35, 1, 1, v39);
    v12 = KRegKey::Open((KRegKey *)&Handle, 1u, v39, 0LL);
  }
  if ( v12 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF__guid_Dd(
        WPP_GLOBAL_Control->AutoLogContext,
        0LL,
        1u,
        0xAu,
        (LPGUID)&WPP_7350990bba9a33d8934e66c0f1152c3c_Traceguids,
        v35,
        1,
        v12);
    }
    goto LABEL_92;
  }
  v36 = 0;
  P = 0LL;
  KeyHandle = &Handle;
  v12 = NetSetupPropertyBag::ReadString(
          (void ***)&KeyHandle,
          (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Operational_ExecutionContextProfile,
          &P);
  if ( v12 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = 11;
LABEL_90:
      WPP_RECORDER_SF__guid_d(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        1u,
        v14,
        (LPGUID)&WPP_7350990bba9a33d8934e66c0f1152c3c_Traceguids,
        v35,
        v12);
      goto LABEL_91;
    }
    goto LABEL_91;
  }
  v12 = NetSetupPropertyBag::ReadUint32(
          (void ***)&KeyHandle,
          (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Operational_ExecutionContextProfileSource,
          &v36);
  if ( v12 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = 12;
      goto LABEL_90;
    }
LABEL_91:
    wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset(&P, 0LL);
LABEL_92:
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Handle);
    return (unsigned int)v12;
  }
  if ( v36 && v36 != 3 )
  {
    if ( v36 != 2 || !*(_WORD *)P )
    {
      wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset(&P, 0LL);
      wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Handle);
      return 3221225524LL;
    }
    v15 = *v3;
    v16 = L"Reserved\\ExecutionContextProfiles";
    v34 = 0LL;
    do
    {
      if ( !*v16 )
      {
        break;
      }
      ++v16;
      --v9;
    }
    while ( v9 );
    if ( v9 )
    {
      v11 = 0;
      v17 = 2 * v9;
      v34.Buffer = (wchar_t *)L"Reserved\\ExecutionContextProfiles";
      v34.Length = -2 - v17;
      v34.MaximumLength = -v17;
    }
    if ( v11 < 0 || (v11 = KRegKey::Open((KRegKey *)v3, a2, &v34, v15), v11 < 0) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          1u,
          0x11u,
          (LPGUID)&WPP_7350990bba9a33d8934e66c0f1152c3c_Traceguids,
          v11);
      }
      wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset(&P, 0LL);
      wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Handle);
      return (unsigned int)v11;
    }
    v12 = KRegKey::Open((KRegKey *)v3, a2, (struct _UNICODE_STRING *)P, *v3);
    if ( v12 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v14 = 18;
        goto LABEL_90;
      }
      goto LABEL_91;
    }
    ++v3;
    goto LABEL_40;
  }
  if ( (a2 & 2) != 0 )
  {
    wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset(&P, 0LL);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Handle);
    return 3221225506LL;
  }
  v19 = v3[1];
  v20 = L"Reserved\\ExecutionContextProfiles";
  v34 = 0LL;
  v21 = 0x7FFFLL;
  do
  {
    if ( !*v20 )
    {
      break;
    }
    ++v20;
    --v21;
  }
  while ( v21 );
  v12 = -1073741811;
  if ( v21 )
  {
    v12 = 0;
    v22 = 2 * v21;
    v34.Buffer = (wchar_t *)L"Reserved\\ExecutionContextProfiles";
    v34.Length = -2 - v22;
    v34.MaximumLength = -v22;
  }
  if ( v12 < 0 || (v12 = KRegKey::Open((KRegKey *)v3 + 1, a2, &v34, v19), v12 < 0) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        1u,
        0xDu,
        (LPGUID)&WPP_7350990bba9a33d8934e66c0f1152c3c_Traceguids,
        v12);
    }
    goto LABEL_91;
  }
  v23 = (struct _UNICODE_STRING *)P;
  if ( *(_WORD *)P )
  {
    goto LABEL_87;
  }
  v34 = 0LL;
  v24 = L"DefaultProfile";
  v25 = 0x7FFFLL;
  do
  {
    if ( !*v24 )
    {
      break;
    }
    ++v24;
    --v25;
  }
  while ( v25 );
  v26 = -1073741811;
  if ( v25 )
  {
    v26 = 0;
    v27 = 2 * v25;
    v34.Buffer = L"DefaultProfile";
    v34.Length = -2 - v27;
    v34.MaximumLength = -v27;
  }
  if ( v26 >= 0 )
  {
    v28 = KRegKey::QueryValueString(v3 + 1, &v34, &P);
    v23 = (struct _UNICODE_STRING *)P;
    v26 = v28;
  }
  if ( v26 == -1073741772 )
  {
    v34 = 0LL;
    v29 = L"Balanced";
    do
    {
      if ( !*v29 )
      {
        break;
      }
      ++v29;
      --v9;
    }
    while ( v9 );
    if ( v9 )
    {
      v11 = 0;
      v30 = 2 * v9;
      v34.Buffer = (wchar_t *)L"Balanced";
      v34.Length = -2 - v30;
      v34.MaximumLength = -v30;
    }
    if ( v11 >= 0 )
    {
      v31 = Rtl::KString::Initialize(&v34);
    }
    else
    {
      v31 = 0LL;
    }
    wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset(&P, v31);
    v23 = (struct _UNICODE_STRING *)P;
    if ( !P )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          1u,
          0xEu,
          (LPGUID)&WPP_7350990bba9a33d8934e66c0f1152c3c_Traceguids);
      }
      wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset(&P, 0LL);
      wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Handle);
      return 3221225626LL;
    }
LABEL_87:
    v12 = KRegKey::Open((KRegKey *)v3 + 1, a2, v23, v3[1]);
    if ( v12 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v14 = 16;
        goto LABEL_90;
      }
      goto LABEL_91;
    }
LABEL_40:
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      v3,
      0LL);
    v18 = P;
    *v7 = 1;
    P = 0LL;
    if ( v18 )
    {
      ExFreePoolWithTag(v18, 'rtSK');
    }
    if ( Handle )
    {
      ZwClose(Handle);
    }
    return 0LL;
  }
  if ( v26 >= 0 )
  {
    goto LABEL_87;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      3u,
      1u,
      0xFu,
      (LPGUID)&WPP_7350990bba9a33d8934e66c0f1152c3c_Traceguids,
      v26);
    v23 = (struct _UNICODE_STRING *)P;
  }
  P = 0LL;
  if ( v23 )
  {
    ExFreePoolWithTag(v23, 'rtSK');
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v26;
}
