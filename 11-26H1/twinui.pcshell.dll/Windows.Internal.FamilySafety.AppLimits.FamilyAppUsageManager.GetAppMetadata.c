/*
 * XREFs of ?GetAppMetadata@FamilyAppUsageManager@AppLimits@FamilySafety@Internal@Windows@@UEAAJPEAUHSTRING__@@PEAPEAU?$IMap@PEAUHSTRING__@@PEAU1@@Collections@Foundation@5@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$AgileHashMap@PEAUHSTRING__@@PEAU1@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U83456@$0A@@Internal@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z
 *     ?GetStartMenuShortcutName@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 *     ?Make@?$HashMap@PEAUHSTRING__@@PEAU1@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U83456@U?$HashMapOptions@PEAUHSTRING__@@PEAU1@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@SAJAEBU?$DefaultHash@PEAUHSTRING__@@@2345@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@2345@PEAPEAV12345@@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IMap@PEAUHSTRING__@@PEAU1@@Collections@Foundation@Windows@@U?$IIterable@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAU1@@Collections@Foundation@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ToLowerCase@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     ?TryGetCertSubjectName@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=16 #try_helpers=1
__int64 __fastcall Windows::Internal::FamilySafety::AppLimits::FamilyAppUsageManager::GetAppMetadata(
        __int64 a1,
        HSTRING a2,
        __int64 *a3)
{
  PCWSTR StringRawBuffer; // rdx
  void *v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  int v9; // eax
  _QWORD *v10; // r8
  __int64 v11; // r14
  void (__fastcall *v12)(__int64, PVOID, PVOID, _BYTE *); // rdi
  const WCHAR *v13; // rax
  PVOID Reserved1; // rbx
  HSTRING_HEADER *v15; // rax
  const wchar_t **v16; // rax
  size_t v17; // r8
  char v18; // si
  _QWORD *v19; // r8
  void (__fastcall *v20)(__int64, PVOID, PVOID, _BYTE *); // rdi
  const WCHAR *v21; // rax
  PVOID v22; // rbx
  HSTRING_HEADER *v23; // rax
  _QWORD *v24; // rdx
  void (__fastcall *v25)(__int64, PVOID, PVOID, _BYTE *); // rdi
  const WCHAR *v26; // rax
  PVOID v27; // rbx
  HSTRING_HEADER *v28; // rax
  void (__fastcall *v29)(__int64, PVOID, PVOID, _BYTE *); // rdi
  const WCHAR *v30; // rax
  PVOID v31; // rbx
  HSTRING_HEADER *v32; // rax
  int v34; // [rsp+20h] [rbp-128h]
  _BYTE v35[8]; // [rsp+30h] [rbp-118h] BYREF
  __int64 v36; // [rsp+38h] [rbp-110h] BYREF
  const WCHAR *v37[2]; // [rsp+40h] [rbp-108h] BYREF
  __int64 v38; // [rsp+50h] [rbp-F8h] BYREF
  HSTRING_HEADER v39; // [rsp+58h] [rbp-F0h] BYREF
  unsigned __int64 v40; // [rsp+70h] [rbp-D8h]
  _QWORD v41[3]; // [rsp+78h] [rbp-D0h] BYREF
  unsigned __int64 v42; // [rsp+90h] [rbp-B8h]
  _QWORD v43[3]; // [rsp+98h] [rbp-B0h] BYREF
  unsigned __int64 v44; // [rsp+B0h] [rbp-98h]
  HSTRING_HEADER v45; // [rsp+B8h] [rbp-90h] BYREF
  unsigned __int64 v46; // [rsp+D0h] [rbp-78h]
  HSTRING_HEADER v47; // [rsp+D8h] [rbp-70h] BYREF
  HSTRING_HEADER v48; // [rsp+F8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  Windows::Internal::FamilySafety::AppLimits::ToLowerCase((__int64)v43, (__int64)StringRawBuffer);
  v38 = 0LL;
  v8 = Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::Make(
         v7,
         v6,
         &v38);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      185LL,
      (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\familyappusagemanager.cpp",
      (const char *)(unsigned int)v8,
      v34);
  }
  v36 = 0LL;
  v9 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IMap<HSTRING__ *,HSTRING__ *>,Windows::Foundation::Collections::IIterable<Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,HSTRING__ *> *>,Microsoft::WRL::FtmBase>::QueryInterface(
         v38,
         &GUID_f6d1f700_49c2_52ae_8154_826f9908773c,
         &v36);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      190LL,
      (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\familyappusagemanager.cpp",
      (const char *)(unsigned int)v9,
      v34);
  }
  v35[0] = 0;
  v10 = v43;
  if ( v44 > 7 )
  {
    v10 = (_QWORD *)v43[0];
  }
  (*(void (__fastcall **)(_QWORD, _QWORD *, _QWORD *))(**(_QWORD **)(a1 + 136) + 96LL))(*(_QWORD *)(a1 + 136), v41, v10);
  v11 = v36;
  v12 = *(void (__fastcall **)(__int64, PVOID, PVOID, _BYTE *))(*(_QWORD *)v36 + 80LL);
  v13 = (const WCHAR *)v41;
  if ( v42 > 7 )
  {
    v13 = (const WCHAR *)v41[0];
  }
  v37[0] = v13;
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v45, v37)[1].Reserved.Reserved1;
  v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v39, (const WCHAR **)off_1807A3C38);
  v12(v11, v15[1].Reserved.Reserved1, Reserved1, v35);
  std::_WChar_traits<wchar_t>::length((__int64)L"win32:javaw.exe_");
  v16 = (const wchar_t **)std::wstring::operator std::basic_string_view<unsigned short>(v43, v37);
  if ( (unsigned __int64)v16[1] < v17 || std::_WChar_traits<unsigned short>::compare(*v16, L"win32:javaw.exe_", v17) )
  {
    v18 = 0;
  }
  else
  {
    v18 = 1;
    v19 = v43;
    if ( v44 > 7 )
    {
      v19 = (_QWORD *)v43[0];
    }
    (*(void (__fastcall **)(_QWORD, HSTRING_HEADER *, _QWORD *))(**(_QWORD **)(a1 + 136) + 104LL))(
      *(_QWORD *)(a1 + 136),
      &v39,
      v19);
    v20 = *(void (__fastcall **)(__int64, PVOID, PVOID, _BYTE *))(*(_QWORD *)v11 + 80LL);
    v21 = (const WCHAR *)&v39;
    if ( v40 > 7 )
    {
      v21 = (const WCHAR *)v39.Reserved.Reserved1;
    }
    v37[0] = v21;
    v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v45, v37)[1].Reserved.Reserved1;
    v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v47, (const WCHAR **)off_1807A3C30);
    v20(v11, v23[1].Reserved.Reserved1, v22, v35);
    std::wstring::_Tidy_deallocate((__int64)&v39);
  }
  if ( v41[2] && !v18 )
  {
    v24 = v41;
    if ( v42 > 7 )
    {
      v24 = (_QWORD *)v41[0];
    }
    TryGetCertSubjectName((__int64)&v45, v24, 0);
    v25 = *(void (__fastcall **)(__int64, PVOID, PVOID, _BYTE *))(*(_QWORD *)v11 + 80LL);
    v26 = (const WCHAR *)&v45;
    if ( v46 > 7 )
    {
      v26 = (const WCHAR *)v45.Reserved.Reserved1;
    }
    v37[0] = v26;
    v27 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v47, v37)[1].Reserved.Reserved1;
    v28 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v48, (const WCHAR **)off_1807A3C28);
    v25(v11, v28[1].Reserved.Reserved1, v27, v35);
    GetStartMenuShortcutName((__int64)&v39, v41);
    v29 = *(void (__fastcall **)(__int64, PVOID, PVOID, _BYTE *))(*(_QWORD *)v11 + 80LL);
    v30 = (const WCHAR *)&v39;
    if ( v40 > 7 )
    {
      v30 = (const WCHAR *)v39.Reserved.Reserved1;
    }
    v37[0] = v30;
    v31 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v48, v37)[1].Reserved.Reserved1;
    v32 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v47, (const WCHAR **)off_1807A3C20);
    v29(v11, v32[1].Reserved.Reserved1, v31, v35);
    std::wstring::_Tidy_deallocate((__int64)&v39);
    std::wstring::_Tidy_deallocate((__int64)&v45);
  }
  v36 = 0LL;
  *a3 = v11;
  std::wstring::_Tidy_deallocate((__int64)v41);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v36);
  wil::com_ptr_t<Windows::Foundation::Collections::Internal::AgileHashMap<HSTRING__ *,HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::Internal::AgileHashMap<HSTRING__ *,HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>,wil::err_returncode_policy>(&v38);
  std::wstring::_Tidy_deallocate((__int64)v43);
  return 0LL;
}
