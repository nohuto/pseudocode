/*
 * XREFs of ?get_Description@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D17F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18003EA30 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@AddPinSettingGetDescription@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801BA324 (--$Start@$$$V@AddPinSettingGetDescription@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1AddPinSettingGetDescription@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801BC590 (--1AddPinSettingGetDescription@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAddPinSetting::get_Description(
        SystemSettings::DataModel::CAddPinSetting *this,
        HSTRING *a2)
{
  HSTRING *v3; // r8
  int String; // eax
  unsigned int v5; // ebx
  _BYTE v7[320]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  SignInOptionsPageTelemetry::AddPinSettingGetDescription::Start<>(
    (struct wil::details::IFailureCallback *)v7,
    (char)a2);
  String = SystemSettings::DataModel::WindowsCreateString(
             (SystemSettings::DataModel *)L"SystemSettings_Users_NoPINDescription",
             (unsigned __int16 *)a2,
             v3);
  v5 = String;
  if ( String >= 0 )
  {
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v7, 0);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      2058LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)String);
  }
  SignInOptionsPageTelemetry::AddPinSettingGetDescription::~AddPinSettingGetDescription((SignInOptionsPageTelemetry::AddPinSettingGetDescription *)v7);
  return v5;
}
