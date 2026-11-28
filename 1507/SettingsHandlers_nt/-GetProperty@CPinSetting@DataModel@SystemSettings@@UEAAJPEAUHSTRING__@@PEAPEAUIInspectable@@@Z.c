/*
 * XREFs of ?GetProperty@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C2A40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800128C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18001F91C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002A4D0 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@PinSettingGetProperty@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801BA624 (--$Start@$$$V@PinSettingGetProperty@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1PinSettingGetProperty@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801BD160 (--1PinSettingGetProperty@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?CreateInstance@CForgotPinSetting@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z @ 0x1801BFD94 (-CreateInstance@CForgotPinSetting@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CPinSetting::GetProperty(
        SystemSettings::DataModel::CPinSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  int String; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  _QWORD *v14; // rdi
  _BYTE v16[320]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  SignInOptionsPageTelemetry::PinSettingGetProperty::Start<>((struct wil::details::IFailureCallback *)v16, (char)a2);
  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D5C50, v6) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FFC00, v7) )
    {
      if ( *((_BYTE *)this + 293) )
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString(
                   (const WCHAR *)L"SystemSettings_Users_GenericPinError",
                   a3);
        v9 = String;
        if ( String < 0 )
        {
          v10 = 2467LL;
          goto LABEL_23;
        }
      }
      else
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3);
        v9 = String;
        if ( String < 0 )
        {
          v10 = 2471LL;
          goto LABEL_23;
        }
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FFCB0, v11) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(
                 (const WCHAR *)L"SystemSettings_Users_ChangePin",
                 a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2476LL;
        goto LABEL_23;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F61A0, v12) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 294), a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2480LL;
        goto LABEL_23;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803000B8, v13) )
    {
      v14 = (_QWORD *)((char *)this + 296);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 37);
      String = SystemSettings::DataModel::CForgotPinSetting::CreateInstance(
                 *((size_t **)this + 24),
                 *((size_t **)this + 27),
                 *((size_t **)this + 30),
                 (struct SystemSettings::DataModel::CForgotPinSetting **)this + 37);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2484LL;
        goto LABEL_23;
      }
      String = (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct IInspectable **))*v14)(
                 *v14,
                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2485LL;
        goto LABEL_23;
      }
    }
    else
    {
      String = SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2489LL;
        goto LABEL_23;
      }
    }
LABEL_24:
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v16, 0);
    v9 = 0;
    goto LABEL_25;
  }
  String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 33), a3);
  v9 = String;
  if ( String >= 0 )
    goto LABEL_24;
  v10 = 2461LL;
LABEL_23:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)(unsigned int)String);
LABEL_25:
  SignInOptionsPageTelemetry::PinSettingGetProperty::~PinSettingGetProperty((SignInOptionsPageTelemetry::PinSettingGetProperty *)v16);
  return v9;
}
