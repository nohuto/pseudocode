/*
 * XREFs of ?GetProperty@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C2610
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800128C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18001F91C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002A4D0 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@AddPinSettingGetProperty@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801BA384 (--$Start@$$$V@AddPinSettingGetProperty@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1AddPinSettingGetProperty@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801BC614 (--1AddPinSettingGetProperty@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801DCAF0 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAddPinSetting::GetProperty(
        SystemSettings::DataModel::CAddPinSetting *this,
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
  _BYTE v14[320]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  SignInOptionsPageTelemetry::AddPinSettingGetProperty::Start<>((struct wil::details::IFailureCallback *)v14, (char)a2);
  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F61A0, v6) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D5C50, v7) )
    {
      SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
      if ( (unsigned int)(dword_180375250 - 5) <= 1 )
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString(
                   (const WCHAR *)L"SystemSettings_Users_NGCProContainerFriendlyName",
                   a3);
        v9 = String;
        if ( String < 0 )
        {
          v10 = 2233LL;
          goto LABEL_25;
        }
      }
      else
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString(
                   (const WCHAR *)L"SystemSettings_Users_DefaultContainerFriendlyName",
                   a3);
        v9 = String;
        if ( String < 0 )
        {
          v10 = 2237LL;
          goto LABEL_25;
        }
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FFC00, v11) )
    {
      if ( *((_BYTE *)this + 228) )
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString(
                   (const WCHAR *)L"SystemSettings_Users_GenericPinError",
                   a3);
        v9 = String;
        if ( String < 0 )
        {
          v10 = 2244LL;
          goto LABEL_25;
        }
      }
      else if ( !*((_BYTE *)this + 227) || *((_BYTE *)this + 226) )
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3);
        v9 = String;
        if ( String < 0 )
        {
          v10 = 2252LL;
          goto LABEL_25;
        }
      }
      else
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString(
                   (const WCHAR *)L"SystemSettings_Users_PinRequiresInternet",
                   a3);
        v9 = String;
        if ( String < 0 )
        {
          v10 = 2248LL;
          goto LABEL_25;
        }
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D18D8, v12) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(
                 (const WCHAR *)L"SystemSettings_Users_AddPin",
                 a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2257LL;
        goto LABEL_25;
      }
    }
    else
    {
      String = SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
      v9 = String;
      if ( String < 0 )
      {
        v10 = 2261LL;
        goto LABEL_25;
      }
    }
LABEL_26:
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v14, 0);
    v9 = 0;
    goto LABEL_27;
  }
  String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 225), a3);
  v9 = String;
  if ( String >= 0 )
    goto LABEL_26;
  v10 = 2226LL;
LABEL_25:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)(unsigned int)String);
LABEL_27:
  SignInOptionsPageTelemetry::AddPinSettingGetProperty::~AddPinSettingGetProperty((SignInOptionsPageTelemetry::AddPinSettingGetProperty *)v14);
  return v9;
}
