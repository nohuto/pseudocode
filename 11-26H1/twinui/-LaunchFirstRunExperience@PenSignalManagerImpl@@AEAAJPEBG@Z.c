/*
 * XREFs of ?LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z @ 0x1802D63F8
 * Callers:
 *     ?ReportPenDetached@PenSignalManagerImpl@@UEAAJXZ @ 0x1802D7300 (-ReportPenDetached@PenSignalManagerImpl@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x18001E488 (-IsUserOOBEOrCredentialReset@@YA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005BCE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1800AB3A4 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x1801DD5D0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1801E4AF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_51575997@@@details@wil@@QEAA_NXZ @ 0x1801F01A0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_51575997@@@details@wil@@QEAA_NXZ.c)
 *     ??$BlockOnCompletionAndGetResults@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@23@PEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@23@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@PEAPEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@12@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1802D5898 (--$BlockOnCompletionAndGetResults@U-$IAsyncOperationCompletedHandler@PEAU-$IVectorView@PEAVAppIn.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802D58D8 (--$GetActivationFactory@V-$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEAV01@1@Z @ 0x1802D5E0C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@U_String_const_ea_1802D5E0C.c)
 *     ?LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z @ 0x1802D6888 (-LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z @ 0x1802D78D8 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall PenSignalManagerImpl::LaunchFirstRunExperience(
        PenSignalManagerImpl *this,
        const unsigned __int16 *a2)
{
  signed int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  PVOID Reserved1; // rbx
  __int64 (__fastcall *v8)(PVOID, PVOID, __int64 *); // rdi
  unsigned int v9; // r8d
  HSTRING_HEADER *v10; // rax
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
  void *v23; // rax
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rdx
  const unsigned __int16 *StringRawBuffer; // rax
  PenSignalManagerImpl *v28; // rcx
  const unsigned __int16 *v29; // rdx
  int v30; // eax
  HSTRING string; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v32; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v33; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v34; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v35; // [rsp+48h] [rbp-C0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v37; // [rsp+68h] [rbp-A0h]
  unsigned __int16 *v38[4]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v39[4]; // [rsp+98h] [rbp-70h] BYREF
  HSTRING_HEADER v40; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v41[32]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v42[32]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  if ( IsUserOOBEOrCredentialReset() )
    return 0LL;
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
      (void *)0x4C,
      (int)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (const char *)(unsigned int)v3);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAB,
      (int)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (const char *)v4);
    return v4;
  }
  v35 = 0LL;
  hstringHeader.Reserved.Reserved1 = 0LL;
  v34 = 0LL;
  *((_QWORD *)&v37 + 1) = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
    L"Windows.System.Launcher",
    0x18u,
    0x17u);
  v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics2>>(
         *((__int64 *)&v37 + 1),
         (__int64 *)&hstringHeader);
  v4 = v5;
  if ( v5 < 0 )
  {
    v6 = 178LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_38;
  }
  Reserved1 = hstringHeader.Reserved.Reserved1;
  v8 = *(__int64 (__fastcall **)(PVOID, PVOID, __int64 *))(*(_QWORD *)hstringHeader.Reserved.Reserved1 + 104LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v40, (const WCHAR **)&off_18040B890, v9);
  v5 = v8(Reserved1, v10[1].Reserved.Reserved1, &v34);
  v4 = v5;
  if ( v5 < 0 )
  {
    v6 = 179LL;
    goto LABEL_9;
  }
  v5 = BlockOnCompletionAndGetResults<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *>,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *>,Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *>(
         v34,
         (__int64)&v35);
  v4 = v5;
  if ( v5 < 0 )
  {
    v6 = 180LL;
    goto LABEL_9;
  }
  LODWORD(v32) = 0;
  string = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v35 + 56LL))(v35, &v32);
  v4 = v11;
  if ( v11 < 0 )
  {
    v12 = 186LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_15;
  }
  if ( !(_DWORD)v32 )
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
    v33 = 0LL;
    v15 = v35;
    v16 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v35 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    v17 = v16(v15, v14, &v33);
    v4 = v17;
    if ( v17 < 0 )
    {
      v20 = 201LL;
      goto LABEL_29;
    }
    v18 = v33;
    v19 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v33 + 72LL);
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
        (void *)v20,
        (int)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
        (const char *)(unsigned int)v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      goto LABEL_15;
    }
    if ( WindowsGetStringRawBuffer(string, 0LL) )
      break;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    if ( ++v14 >= (unsigned int)v32 )
      goto LABEL_25;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
LABEL_25:
  if ( !WindowsGetStringRawBuffer(string, 0LL) )
  {
    WindowsDeleteString(string);
    v4 = -2147418113;
    goto LABEL_37;
  }
  v21 = (_QWORD *)std::wstring::wstring((__int64)&v40, L"undocked");
  v22 = (_QWORD *)std::wstring::wstring((__int64)v42, L"source=");
  v23 = (void *)std::wstring::wstring((__int64)v41, L"://?");
  v24 = std::wstring::insert(v23);
  *(_OWORD *)&hstringHeader.Reserved.Reserved2[8] = *(_OWORD *)v24;
  v37 = *(_OWORD *)(v24 + 16);
  *(_QWORD *)(v24 + 16) = 0LL;
  *(_QWORD *)(v24 + 24) = 7LL;
  *(_WORD *)v24 = 0;
  std::wstring::wstring(v39, v25, &hstringHeader.Reserved.Reserved2[8], v22);
  std::wstring::wstring((__int64 *)v38, v26, v39, v21);
  std::wstring::_Tidy_deallocate((__int64)v39);
  std::wstring::_Tidy_deallocate((__int64)&hstringHeader.Reserved.Reserved2[8]);
  std::wstring::_Tidy_deallocate((__int64)v41);
  std::wstring::_Tidy_deallocate((__int64)v42);
  std::wstring::_Tidy_deallocate((__int64)&v40);
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
  v29 = (const unsigned __int16 *)v38;
  if ( v38[3] > (unsigned __int16 *)7 )
    v29 = v38[0];
  v30 = PenSignalManagerImpl::LaunchUri(v28, v29, StringRawBuffer);
  v4 = v30;
  if ( v30 >= 0 )
  {
    std::wstring::_Tidy_deallocate((__int64)v38);
    goto LABEL_36;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE0,
    (int)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
    (const char *)(unsigned int)v30);
  std::wstring::_Tidy_deallocate((__int64)v38);
LABEL_15:
  WindowsDeleteString(string);
LABEL_37:
  string = 0LL;
LABEL_38:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hstringHeader);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  return v4;
}
