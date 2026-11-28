/*
 * XREFs of ?OnViewPropertiesChanging@CQuickConnectExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18025F9C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1RoVariant@@QEAA@XZ @ 0x18005D1AC (--1RoVariant@@QEAA@XZ.c)
 *     ?Attach@RoVariant@@QEAAXPEAUIInspectable@@@Z @ 0x18005D1F4 (-Attach@RoVariant@@QEAAXPEAUIInspectable@@@Z.c)
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800610C8 (--$As@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProp.c)
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z @ 0x1800625D4 (-GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180071C24 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetBoolean@Accessor@RoVariant@@QEBAJPEAE@Z @ 0x1801BCC7C (-GetBoolean@Accessor@RoVariant@@QEBAJPEAE@Z.c)
 *     ??$Start@$$$V@ExperienceManager_OnViewPropertiesChanging@QuickConnectTelemetry@@SA?AV01@XZ @ 0x18025D6F4 (--$Start@$$$V@ExperienceManager_OnViewPropertiesChanging@QuickConnectTelemetry@@SA-AV01@XZ.c)
 *     ??1ExperienceManager_OnViewPropertiesChanging@QuickConnectTelemetry@@QEAA@XZ @ 0x18025DDF4 (--1ExperienceManager_OnViewPropertiesChanging@QuickConnectTelemetry@@QEAA@XZ.c)
 *     ?CheckAndPopulateContact@CQuickConnectExperienceManager@@AEAAJXZ @ 0x18025E390 (-CheckAndPopulateContact@CQuickConnectExperienceManager@@AEAAJXZ.c)
 *     ?ExperienceManager_OnViewPropertiesChanging_IsQuickConnectViewServiceReady@ExperienceManager_OnViewPropertiesChanging@QuickConnectTelemetry@@QEAAXXZ @ 0x18025EA9C (-ExperienceManager_OnViewPropertiesChanging_IsQuickConnectViewServiceReady@ExperienceManager_OnV.c)
 *     ?ExperienceManager_OnViewPropertiesChanging_WindowResize@ExperienceManager_OnViewPropertiesChanging@QuickConnectTelemetry@@QEAAXXZ @ 0x18025EB0C (-ExperienceManager_OnViewPropertiesChanging_WindowResize@ExperienceManager_OnViewPropertiesChang.c)
 *     ?UpdateWindowPosition@CQuickConnectExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180262200 (-UpdateWindowPosition@CQuickConnectExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CQuickConnectExperienceManager::OnViewPropertiesChanging(
        CQuickConnectExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  int Boolean; // eax
  __int64 v8; // rdx
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v9; // rdx
  __int64 v10; // rdi
  char v11; // dl
  __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // rdi
  int updated; // eax
  __int64 v16; // rdx
  const WCHAR *StringRawBuffer; // rax
  unsigned __int8 v19[8]; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C8h] BYREF
  struct IInspectable *v21; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B8h] BYREF
  void *v23; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A8h]
  HSTRING v25; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+70h] [rbp-98h]
  HSTRING v27; // [rsp+78h] [rbp-90h] BYREF
  int v28; // [rsp+80h] [rbp-88h]
  __int64 v29; // [rsp+88h] [rbp-80h]
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-78h] BYREF
  __int64 v31; // [rsp+A8h] [rbp-60h]
  volatile signed __int32 *v32[40]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+230h] [rbp+128h]

  v29 = -2LL;
  QuickConnectTelemetry::ExperienceManager_OnViewPropertiesChanging::Start<>(
    (QuickConnectTelemetry::ExperienceManager_OnViewPropertiesChanging *)v32,
    (char)a2);
  v22 = 0LL;
  v4 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
         (_QWORD *)a2 + 5,
         (__int64)&v22);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v27 = 0LL;
    v28 = 0;
    v6 = v22;
    string = (HSTRING)&v27;
    v21 = 0LL;
    v31 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"IsQuickConnectViewServiceReady",
      0x1Fu,
      0x1Eu);
    (*(void (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v6 + 48LL))(v6, v31, &v21);
    v31 = 0LL;
    RoVariant::Attach((RoVariant *)&v27, v21);
    if ( v27 )
    {
      v19[0] = 0;
      string = v27;
      LODWORD(v21) = v28;
      Boolean = RoVariant::Accessor::GetBoolean((RoVariant::Accessor *)&string, v19);
      v5 = Boolean;
      if ( Boolean < 0 )
      {
        v8 = 543LL;
LABEL_11:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v8,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
          (const char *)(unsigned int)Boolean);
LABEL_26:
        RoVariant::~RoVariant((RoVariant *)&v27);
        goto LABEL_27;
      }
      if ( v19[0] )
      {
        QuickConnectTelemetry::ExperienceManager_OnViewPropertiesChanging::ExperienceManager_OnViewPropertiesChanging_IsQuickConnectViewServiceReady((QuickConnectTelemetry::ExperienceManager_OnViewPropertiesChanging *)v32);
        v10 = ExperienceManagerUtils::WindowFromViewWrapper(*((ExperienceManagerUtils **)this + 7), v9);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
        Boolean = CoreQueryWindowService(
                    v10,
                    &GUID_4aaaff25_9e49_4ab5_b2af_c798c01c536c,
                    &GUID_4aaaff25_9e49_4ab5_b2af_c798c01c536c,
                    (char *)this + 232);
        v5 = Boolean;
        if ( Boolean < 0 )
        {
          v8 = 556LL;
          goto LABEL_11;
        }
        Boolean = CQuickConnectExperienceManager::CheckAndPopulateContact(
                    (CQuickConnectExperienceManager *)((char *)this - 48),
                    v11);
        v5 = Boolean;
        if ( Boolean < 0 )
        {
          v8 = 559LL;
          goto LABEL_11;
        }
      }
    }
    v25 = 0LL;
    LODWORD(v26) = 0;
    v12 = v22;
    string = (HSTRING)&v25;
    v21 = 0LL;
    v31 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Title", 6u, 5u);
    (*(void (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v12 + 48LL))(v12, v31, &v21);
    v31 = 0LL;
    RoVariant::Attach((RoVariant *)string, v21);
    if ( v25 )
    {
      WindowsDeleteString(*((HSTRING *)this + 36));
      *((_QWORD *)this + 36) = 0LL;
      string = v25;
      LODWORD(v21) = v26;
      v13 = RoVariant::Accessor::GetString((RoVariant::Accessor *)&string, (HSTRING *)this + 36);
      v5 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x238,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
          (const char *)(unsigned int)v13);
LABEL_25:
        RoVariant::~RoVariant((RoVariant *)&v25);
        goto LABEL_26;
      }
    }
    v23 = 0LL;
    LODWORD(v24) = 0;
    v14 = v22;
    string = (HSTRING)&v23;
    v21 = 0LL;
    v31 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"EventType", 0xAu, 9u);
    (*(void (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v14 + 48LL))(v14, v31, &v21);
    v31 = 0LL;
    RoVariant::Attach((RoVariant *)string, v21);
    if ( v23 )
    {
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      hstringHeader.Reserved.Reserved1 = v23;
      *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = v24;
      updated = RoVariant::Accessor::GetString((RoVariant::Accessor *)&hstringHeader, &string);
      v5 = updated;
      if ( updated < 0 )
      {
        v16 = 579LL;
LABEL_21:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v16,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
          (const char *)(unsigned int)updated);
        WindowsDeleteString(string);
        string = 0LL;
LABEL_24:
        RoVariant::~RoVariant((RoVariant *)&v23);
        goto LABEL_25;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"WindowResize", -1, 0) == 2 )
      {
        QuickConnectTelemetry::ExperienceManager_OnViewPropertiesChanging::ExperienceManager_OnViewPropertiesChanging_WindowResize((QuickConnectTelemetry::ExperienceManager_OnViewPropertiesChanging *)v32);
        updated = CQuickConnectExperienceManager::UpdateWindowPosition(
                    (CQuickConnectExperienceManager *)((char *)this - 48),
                    a2);
        v5 = updated;
        if ( updated < 0 )
        {
          v16 = 584LL;
          goto LABEL_21;
        }
      }
      WindowsDeleteString(string);
      string = 0LL;
    }
    wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v32, 0);
    v5 = 0;
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x215,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  QuickConnectTelemetry::ExperienceManager_OnViewPropertiesChanging::~ExperienceManager_OnViewPropertiesChanging(v32);
  return v5;
}
