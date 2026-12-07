/*
 * XREFs of ?LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z
 * Callers:
 *     ?ReportPenDetached@PenSignalManagerImpl@@UEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$BlockOnCompletionAndGetResults@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@23@PEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@23@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@PEAPEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@12@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEAV01@1@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_51575997@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ
 *     ?LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall PenSignalManagerImpl::LaunchFirstRunExperience(
        PenSignalManagerImpl *this,
        const unsigned __int16 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  PVOID Reserved1; // rbx
  __int64 (__fastcall *v8)(PVOID, PVOID, _QWORD); // rdi
  HSTRING_HEADER *v9; // rax
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // rdx
  PenSignalManagerImpl *v13; // rcx
  unsigned int v14; // esi
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, _QWORD, __int64 *); // rdi
  int v17; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, HSTRING *); // rdi
  __int64 v20; // rdx
  _QWORD *v21; // rdi
  _QWORD *v22; // rbx
  void **v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  void **v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rdx
  const unsigned __int16 *StringRawBuffer; // rax
  PenSignalManagerImpl *v30; // rcx
  const unsigned __int16 *v31; // rdx
  int v32; // eax
  HSTRING string; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v34; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v35; // [rsp+38h] [rbp-D0h] BYREF
  __int64 (__fastcall ***v36)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-C8h] BYREF
  __int64 v37; // [rsp+48h] [rbp-C0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v39; // [rsp+68h] [rbp-A0h]
  unsigned __int16 *v40[4]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v41[4]; // [rsp+98h] [rbp-70h] BYREF
  HSTRING_HEADER v42; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v43[32]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v44[32]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  if ( IsUserOOBEOrCredentialReset() )
  {
    return 0LL;
  }
  v3 = SHRegSetBOOL(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace",
         L"PenDetachFREComplete",
         1);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      76LL,
      (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (const char *)(unsigned int)v3);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      171LL,
      (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (const char *)v4);
    return v4;
  }
  v37 = 0LL;
  hstringHeader.Reserved.Reserved1 = 0LL;
  v36 = 0LL;
  *((_QWORD *)&v39 + 1) = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
    L"Windows.System.Launcher",
    0x18u,
    0x17u);
  v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics2>>(
         *((__int64 *)&v39 + 1),
         (__int64 *)&hstringHeader);
  v4 = v5;
  if ( v5 < 0 )
  {
    v6 = 178LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_38;
  }
  Reserved1 = hstringHeader.Reserved.Reserved1;
  v8 = *(__int64 (__fastcall **)(PVOID, PVOID, _QWORD))(*(_QWORD *)hstringHeader.Reserved.Reserved1 + 104LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v42, (const WCHAR **)&off_18040B890);
  v5 = v8(Reserved1, v9[1].Reserved.Reserved1, &v36);
  v4 = v5;
  if ( v5 < 0 )
  {
    v6 = 179LL;
    goto LABEL_9;
  }
  v5 = BlockOnCompletionAndGetResults<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *>,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *>,Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *>(
         v36,
         (__int64)&v37,
         v10);
  v4 = v5;
  if ( v5 < 0 )
  {
    v6 = 180LL;
    goto LABEL_9;
  }
  LODWORD(v34) = 0;
  string = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v37 + 56LL))(v37, &v34);
  v4 = v11;
  if ( v11 < 0 )
  {
    v12 = 186LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_15;
  }
  if ( !(_DWORD)v34 )
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_51575997>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_51575997>::GetImpl'::`2'::impl) )
    {
      v11 = PenSignalManagerImpl::LaunchUri(v13, L"ms-get-started://redirect?id=penfre", 0LL);
      v4 = v11;
      if ( v11 < 0 )
      {
        v12 = 192LL;
        goto LABEL_14;
      }
    }
LABEL_36:
    WindowsDeleteString(string);
    v4 = 0;
    goto LABEL_37;
  }
  v14 = 0;
  while ( 1 )
  {
    v35 = 0LL;
    v15 = v37;
    v16 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v37 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    v17 = v16(v15, v14, &v35);
    v4 = v17;
    if ( v17 < 0 )
    {
      v20 = 201LL;
      goto LABEL_29;
    }
    v18 = v35;
    v19 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v35 + 72LL);
    WindowsDeleteString(string);
    string = 0LL;
    v17 = v19(v18, &string);
    v4 = v17;
    if ( v17 < 0 )
    {
      v20 = 202LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v20,
        (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
        (const char *)(unsigned int)v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      goto LABEL_15;
    }
    if ( WindowsGetStringRawBuffer(string, 0LL) )
    {
      break;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    if ( ++v14 >= (unsigned int)v34 )
    {
      goto LABEL_25;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
LABEL_25:
  if ( !WindowsGetStringRawBuffer(string, 0LL) )
  {
    WindowsDeleteString(string);
    v4 = -2147418113;
    goto LABEL_37;
  }
  v21 = (_QWORD *)std::wstring::wstring((__int64)&v42, L"undocked");
  v22 = (_QWORD *)std::wstring::wstring((__int64)v44, L"source=");
  v23 = (void **)std::wstring::wstring((__int64)v43, L"://?");
  v26 = std::wstring::insert(v23, v24, v25, 0x18uLL);
  *(_OWORD *)&hstringHeader.Reserved.Reserved2[8] = *(_OWORD *)v26;
  v39 = *((_OWORD *)v26 + 1);
  v26[2] = 0LL;
  v26[3] = (void *)7;
  *(_WORD *)v26 = 0;
  std::wstring::wstring(v41, v27, &hstringHeader.Reserved.Reserved2[8], v22);
  std::wstring::wstring((__int64 *)v40, v28, v41, v21);
  std::wstring::_Tidy_deallocate((__int64)v41);
  std::wstring::_Tidy_deallocate((__int64)&hstringHeader.Reserved.Reserved2[8]);
  std::wstring::_Tidy_deallocate((__int64)v43);
  std::wstring::_Tidy_deallocate((__int64)v44);
  std::wstring::_Tidy_deallocate((__int64)&v42);
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v31 = (const unsigned __int16 *)v40;
  if ( v40[3] > (unsigned __int16 *)7 )
  {
    v31 = v40[0];
  }
  v32 = PenSignalManagerImpl::LaunchUri(v30, v31, StringRawBuffer);
  v4 = v32;
  if ( v32 >= 0 )
  {
    std::wstring::_Tidy_deallocate((__int64)v40);
    goto LABEL_36;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    224LL,
    (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
    (const char *)(unsigned int)v32);
  std::wstring::_Tidy_deallocate((__int64)v40);
LABEL_15:
  WindowsDeleteString(string);
LABEL_37:
  string = 0LL;
LABEL_38:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hstringHeader);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
  return v4;
}
