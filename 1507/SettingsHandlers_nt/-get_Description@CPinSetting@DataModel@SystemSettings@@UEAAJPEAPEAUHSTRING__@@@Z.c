/*
 * XREFs of ?get_Description@CPinSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D2010
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18003EA30 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@PinSettingGetDescription@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801BA5E4 (--$Start@$$$V@PinSettingGetDescription@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1PinSettingGetDescription@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801BD108 (--1PinSettingGetDescription@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801DCAF0 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CPinSetting::get_Description(
        SystemSettings::DataModel::CPinSetting *this,
        HSTRING *a2)
{
  HSTRING *v4; // r8
  int String; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  _BYTE v9[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  SignInOptionsPageTelemetry::PinSettingGetDescription::Start<>((struct wil::details::IFailureCallback *)v9, (char)a2);
  *a2 = 0LL;
  SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
  if ( dword_180375250 <= 0 )
    goto LABEL_15;
  if ( dword_180375250 <= 4 )
  {
    if ( *((_BYTE *)this + 292) )
    {
      String = SystemSettings::DataModel::WindowsCreateString(
                 (SystemSettings::DataModel *)L"SystemSettings_Users_ContainerUsedToSignIn",
                 (unsigned __int16 *)a2,
                 v4);
      v6 = String;
      if ( String < 0 )
      {
        v7 = 2422LL;
        goto LABEL_14;
      }
    }
    else
    {
      String = SystemSettings::DataModel::WindowsCreateString(
                 (SystemSettings::DataModel *)L"SystemSettings_Users_AADDefaultContainer",
                 (unsigned __int16 *)a2,
                 v4);
      v6 = String;
      if ( String < 0 )
      {
        v7 = 2426LL;
        goto LABEL_14;
      }
    }
    goto LABEL_15;
  }
  if ( dword_180375250 > 6 )
    goto LABEL_15;
  if ( !*((_BYTE *)this + 292) )
  {
    String = SystemSettings::DataModel::WindowsCreateString(
               (SystemSettings::DataModel *)L"SystemSettings_Users_NGCProContainerSecondaryAccountDescription",
               (unsigned __int16 *)a2,
               v4);
    v6 = String;
    if ( String < 0 )
    {
      v7 = 2437LL;
      goto LABEL_14;
    }
LABEL_15:
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v9, 0);
    v6 = 0;
    goto LABEL_16;
  }
  String = SystemSettings::DataModel::WindowsCreateString(
             (SystemSettings::DataModel *)L"SystemSettings_Users_ContainerUsedToSignIn",
             (unsigned __int16 *)a2,
             v4);
  v6 = String;
  if ( String >= 0 )
    goto LABEL_15;
  v7 = 2433LL;
LABEL_14:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)(unsigned int)String);
LABEL_16:
  SignInOptionsPageTelemetry::PinSettingGetDescription::~PinSettingGetDescription((SignInOptionsPageTelemetry::PinSettingGetDescription *)v9);
  return v6;
}
