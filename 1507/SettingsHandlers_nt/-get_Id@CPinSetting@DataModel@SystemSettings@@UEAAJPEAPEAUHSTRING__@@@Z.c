/*
 * XREFs of ?get_Id@CPinSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D2E50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18003EA30 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@PinSettingGetId@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801BA604 (--$Start@$$$V@PinSettingGetId@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1PinSettingGetId@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801BD134 (--1PinSettingGetId@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPinSetting::get_Id(SystemSettings::DataModel **this, HSTRING *a2)
{
  HSTRING *v4; // r8
  int String; // eax
  unsigned int v6; // ebx
  _BYTE v8[320]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  SignInOptionsPageTelemetry::PinSettingGetId::Start<>((struct wil::details::IFailureCallback *)v8, (char)a2);
  String = SystemSettings::DataModel::WindowsCreateString(this[33], (unsigned __int16 *)a2, v4);
  v6 = String;
  if ( String >= 0 )
  {
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v8, 0);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      2404LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)String);
  }
  SignInOptionsPageTelemetry::PinSettingGetId::~PinSettingGetId((SignInOptionsPageTelemetry::PinSettingGetId *)v8);
  return v6;
}
