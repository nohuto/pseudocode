/*
 * XREFs of ?ShowDpiSignoutPromptDialog@CDisplayDataSingleton@@QEAAJPEAUHWND__@@@Z @ 0x1800C324C
 * Callers:
 *     ?Invoke@CDisplayPageActionHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800BED70 (-Invoke@CDisplayPageActionHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800213C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$DpiSignoutPromptResponse@W4UserResponse@DisplaySettingsTelemetry@@@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAX$$QEAW4UserResponse@1@@Z @ 0x1800B47FC (--$DpiSignoutPromptResponse@W4UserResponse@DisplaySettingsTelemetry@@@CDisplaySettingsTelemetry@.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJPEAPEAVCMessageDialogHelper@@AEAPEAUHWND__@@$$QEAW4ActivationType@3@@Z @ 0x1800B5D64 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Mi.c)
 *     ??$Start@$$$V@ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA?AV012@XZ @ 0x1800B6058 (--$Start@$$$V@ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA-AV01.c)
 *     ??1ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ @ 0x1800B7E28 (--1ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ.c)
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x1800B9A14 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 *     ?ClearWin8DPIScalingValue@CDisplayDataSingleton@@QEAAXXZ @ 0x1800B9F88 (-ClearWin8DPIScalingValue@CDisplayDataSingleton@@QEAAXXZ.c)
 *     ?IsWin8DPIScalingEnabled@CDisplayDataSingleton@@QEAA_NXZ @ 0x1800BFA64 (-IsWin8DPIScalingEnabled@CDisplayDataSingleton@@QEAA_NXZ.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1800C15D4 (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x1800C3660 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180151F2C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDisplayDataSingleton::ShowDpiSignoutPromptDialog(CDisplayDataSingleton *this, HWND a2)
{
  int v2; // eax
  CDisplayDataSingleton *v3; // rcx
  unsigned int v4; // edi
  unsigned __int16 **v5; // r8
  int ResourceStringById; // eax
  __int64 v7; // rdx
  unsigned __int16 **v8; // r8
  CDisplayDataSingleton *v9; // rcx
  unsigned __int16 **v10; // r8
  unsigned __int16 **v11; // r8
  CMessageDialogHelper *v12; // rbx
  __int64 v13; // r14
  __int64 v14; // rax
  unsigned __int16 **v15; // r8
  int v16; // eax
  __int64 v17; // rdx
  unsigned __int16 **v18; // r8
  int v19; // eax
  __int64 v20; // rdx
  enum tagCOWAIT_FLAGS v21; // edx
  int v23[2]; // [rsp+28h] [rbp-E0h] BYREF
  CMessageDialogHelper *v24; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int16 *v25; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+40h] [rbp-C8h]
  __int64 v27; // [rsp+48h] [rbp-C0h]
  unsigned __int16 v28[4]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+58h] [rbp-B0h]
  __int64 v30; // [rsp+60h] [rbp-A8h]
  HWND v31; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 v32[4]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v33; // [rsp+78h] [rbp-90h]
  __int64 v34; // [rsp+80h] [rbp-88h]
  __int64 v35; // [rsp+88h] [rbp-80h]
  unsigned __int16 v36[4]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v37; // [rsp+98h] [rbp-70h]
  __int64 v38; // [rsp+A0h] [rbp-68h]
  __int64 v39; // [rsp+A8h] [rbp-60h]
  _BYTE v40[320]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+230h] [rbp+128h]

  v35 = -2LL;
  v31 = a2;
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange::Start<>((DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange *)v40);
  v24 = 0LL;
  v23[0] = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  v2 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
         &v24,
         &v31,
         (unsigned int *)v23);
  v4 = v2;
  if ( v2 >= 0 )
  {
    *(_QWORD *)v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    if ( CDisplayDataSingleton::IsWin8DPIScalingEnabled(v3) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
      v29 = -1LL;
      v30 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Display_Scaling_SignOut_Required_Dialog_Title",
                             (STRSAFE_LPWSTR *)v28,
                             v5);
      v4 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v7 = 3016LL;
LABEL_17:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          v7,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
          (const char *)(unsigned int)ResourceStringById);
LABEL_36:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
        goto LABEL_37;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      v26 = -1LL;
      v27 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Display_Scaling_SignOut_Required_Dialog_Content",
                             &v25,
                             v8);
      v4 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v7 = 3017LL;
        goto LABEL_17;
      }
      CDisplayDataSingleton::ClearWin8DPIScalingValue(v9);
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
      v29 = -1LL;
      v30 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Display_Scaling_SignOut_Dialog_Title",
                             (STRSAFE_LPWSTR *)v28,
                             v10);
      v4 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v7 = 3024LL;
        goto LABEL_17;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      v26 = -1LL;
      v27 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Display_Scaling_SignOut_Dialog_Content",
                             &v25,
                             v11);
      v4 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v7 = 3025LL;
        goto LABEL_17;
      }
    }
    v31 = *(HWND *)v28;
    v12 = v24;
    v13 = *((_QWORD *)v24 + 4);
    v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v36, &v31);
    ResourceStringById = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 56LL))(
                           v13,
                           *(_QWORD *)(v14 + 24));
    v4 = ResourceStringById;
    v39 = 0LL;
    if ( ResourceStringById < 0 )
    {
      v7 = 3027LL;
      goto LABEL_17;
    }
    ResourceStringById = CMessageDialogHelper::SetContent(v12, v25);
    v4 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v7 = 3028LL;
      goto LABEL_17;
    }
    *(_QWORD *)v36 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v36);
    v37 = -1LL;
    v38 = -1LL;
    v16 = SystemSettings::DataModel::GetResourceStringById(
            (SystemSettings::DataModel *)L"SystemSettings_Display_Scaling_SignOut_Dialog_SignoutNow_Button_Label",
            (STRSAFE_LPWSTR *)v36,
            v15);
    v4 = v16;
    if ( v16 < 0 )
    {
      v17 = 3031LL;
LABEL_22:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v17,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
        (const char *)(unsigned int)v16);
LABEL_35:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v36);
      goto LABEL_36;
    }
    v16 = CMessageDialogHelper::AddButton((__int64)v12, 0, *(const unsigned __int16 **)v36, 0);
    v4 = v16;
    if ( v16 < 0 )
    {
      v17 = 3032LL;
      goto LABEL_22;
    }
    *(_QWORD *)v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
    v33 = -1LL;
    v34 = -1LL;
    v19 = SystemSettings::DataModel::GetResourceStringById(
            (SystemSettings::DataModel *)L"SystemSettings_Display_Scaling_SignOut_Dialog_SignoutLater_Label",
            (STRSAFE_LPWSTR *)v32,
            v18);
    v4 = v19;
    if ( v19 >= 0 )
    {
      v19 = CMessageDialogHelper::AddButton((__int64)v12, 1u, *(const unsigned __int16 **)v32, 3);
      v4 = v19;
      if ( v19 >= 0 )
      {
        v19 = CMessageDialogHelper::ShowMessageDialogAndWait(v12, v21);
        v4 = v19;
        if ( v19 >= 0 )
        {
          if ( *((_DWORD *)v12 + 10) )
          {
            v23[0] = 1;
            DisplaySettingsTelemetry::CDisplaySettingsTelemetry::DpiSignoutPromptResponse<enum DisplaySettingsTelemetry::UserResponse>((unsigned int *)v23);
          }
          else
          {
            v23[0] = 0;
            DisplaySettingsTelemetry::CDisplaySettingsTelemetry::DpiSignoutPromptResponse<enum DisplaySettingsTelemetry::UserResponse>((unsigned int *)v23);
            ExitWindowsEx(0, 0);
          }
          v4 = 0;
          goto LABEL_34;
        }
        v20 = 3038LL;
      }
      else
      {
        v20 = 3036LL;
      }
    }
    else
    {
      v20 = 3035LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v20,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
      (const char *)(unsigned int)v19);
LABEL_34:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    3008LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
    (const char *)(unsigned int)v2);
LABEL_37:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange::~ApplyDpiOverrideChange((DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange *)v40);
  return v4;
}
