/*
 * XREFs of ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ
 * Callers:
 *     ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 * Callees:
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ
 *     ?GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPayloadPresent@CJsonSerializerHelper@@QEAAJPEA_N@Z
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z
 *     ?ResetPayload@CJsonSerializerHelper@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CInputDialExperienceManager::TrySendAndResetJsonPayload(CJsonSerializerHelper **this)
{
  int IsPayloadPresent; // ebx
  __int64 v3; // rdx
  int v5; // eax
  CJsonSerializerHelper *v6; // rbx
  int Payload; // eax
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // r8
  int v9; // eax
  int v10; // eax
  __int64 v11; // rdx
  DWORD v12; // edx
  bool v13[8]; // [rsp+28h] [rbp-E0h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v14; // [rsp+30h] [rbp-D8h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v15; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+58h] [rbp-B0h]
  HSTRING_HEADER v18; // [rsp+60h] [rbp-A8h] BYREF
  HSTRING v19; // [rsp+78h] [rbp-90h]
  HSTRING_HEADER v20; // [rsp+80h] [rbp-88h] BYREF
  __int64 v21; // [rsp+98h] [rbp-70h]
  HSTRING_HEADER v22; // [rsp+A0h] [rbp-68h] BYREF
  HSTRING v23; // [rsp+B8h] [rbp-50h]
  _QWORD v24[42]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+230h] [rbp+128h]

  v13[0] = 0;
  IsPayloadPresent = CInputDialExperienceManager::EnsureWinRTStatics((CInputDialExperienceManager *)this);
  if ( IsPayloadPresent < 0 )
  {
    v3 = 1188LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)IsPayloadPresent);
    return (unsigned int)IsPayloadPresent;
  }
  IsPayloadPresent = CJsonSerializerHelper::IsPayloadPresent(this[51], v13);
  if ( IsPayloadPresent < 0 )
  {
    v3 = 1190LL;
    goto LABEL_3;
  }
  if ( v13[0] )
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v24,
      (__int64)"SendAndResetJsonPayloadActivity");
    v24[0] = &InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity::`vftable';
    InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity::StartActivity((InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity *)v24);
    v15 = 0LL;
    v17 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
           v17,
           (__int64 *)&v15);
    IsPayloadPresent = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1197LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity::~SendAndResetJsonPayloadActivity((InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity *)v24);
      return (unsigned int)IsPayloadPresent;
    }
    v14 = v15;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v14);
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    v6 = this[51];
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
    Payload = CJsonSerializerHelper::GetPayload(v6, (unsigned __int16 **)&hstringHeader);
    IsPayloadPresent = Payload;
    if ( Payload < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1203LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)Payload);
LABEL_20:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      goto LABEL_21;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, (const WCHAR **)&hstringHeader);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, (const WCHAR **)off_18040B040);
    v9 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
           (Windows::Internal::ShellHelpers::PropertySetHelper *)&v14,
           v19,
           v8,
           v21);
    IsPayloadPresent = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1208LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
LABEL_19:
      v19 = 0LL;
      v21 = 0LL;
      goto LABEL_20;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, (const WCHAR **)off_18040B088);
    v10 = CSingleViewShellExperience::Reactivate((CSingleViewShellExperience *)(this + 15), v23, v15, 0LL);
    IsPayloadPresent = v10;
    if ( v10 < 0 )
    {
      v11 = 1213LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
      v23 = 0LL;
      goto LABEL_19;
    }
    v10 = CJsonSerializerHelper::ResetPayload(this[51]);
    IsPayloadPresent = v10;
    if ( v10 < 0 )
    {
      v11 = 1216LL;
      goto LABEL_18;
    }
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v24, v12);
    v23 = 0LL;
    v19 = 0LL;
    v21 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity::~SendAndResetJsonPayloadActivity((InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity *)v24);
  }
  return 0LL;
}
