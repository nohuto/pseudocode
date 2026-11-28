/*
 * XREFs of ?AddAadPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1801BE6A8
 * Callers:
 *     ?Invoke@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801C4950 (-Invoke@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@AddPinSettingAddAadPin@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801BA264 (--$Start@$$$V@AddPinSettingAddAadPin@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1AddPinSettingAddAadPin@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801BC488 (--1AddPinSettingAddAadPin@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?InvokeCXH@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1801C6838 (-InvokeCXH@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAddPinSetting::AddAadPin(
        SystemSettings::DataModel::CAddPinSetting *this,
        HWND a2)
{
  const unsigned __int16 *v3; // r8
  int v4; // eax
  unsigned int v5; // ebx
  _BYTE v7[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  SignInOptionsPageTelemetry::AddPinSettingAddAadPin::Start<>(
    (SignInOptionsPageTelemetry::AddPinSettingAddAadPin *)v7,
    (char)a2);
  v4 = SystemSettings::DataModel::InvokeCXH(a2, (HWND)&stru_1802FE698, v3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v7, 0);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      2307LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)v4);
  }
  SignInOptionsPageTelemetry::AddPinSettingAddAadPin::~AddPinSettingAddAadPin((SignInOptionsPageTelemetry::AddPinSettingAddAadPin *)v7);
  return v5;
}
