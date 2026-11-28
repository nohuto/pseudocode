/*
 * XREFs of ?Invoke@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801C5760
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ??$ScopeExit@V_lambda_1bec7ee4cfa23c3603e584479157f490_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_1bec7ee4cfa23c3603e584479157f490_@@@details@0@$$QEAV_lambda_1bec7ee4cfa23c3603e584479157f490_@@@Z @ 0x1800161EC (--$ScopeExit@V_lambda_1bec7ee4cfa23c3603e584479157f490_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_1bec7.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@PinSettingInvoke@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801BA644 (--$Start@$$$V@PinSettingInvoke@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??$UserChangePin@W4_LSA_USER_ACCOUNT_TYPE@@@PinSettingInvoke@SignInOptionsPageTelemetry@@QEAAX$$QEAW4_LSA_USER_ACCOUNT_TYPE@@@Z @ 0x1801BA8E4 (--$UserChangePin@W4_LSA_USER_ACCOUNT_TYPE@@@PinSettingInvoke@SignInOptionsPageTelemetry@@QEAAX$$.c)
 *     ??1PinSettingInvoke@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801BD18C (--1PinSettingInvoke@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?_SetEnrollmentInProgress@CPinSetting@DataModel@SystemSettings@@AEAAJE@Z @ 0x1801D1788 (-_SetEnrollmentInProgress@CPinSetting@DataModel@SystemSettings@@AEAAJE@Z.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801DCAF0 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CPinSetting::Invoke(
        SystemSettings::DataModel::CPinSetting *this,
        HWND a2)
{
  int v4; // eax
  int v5; // ebx
  int v7[2]; // [rsp+28h] [rbp-E0h] BYREF
  SystemSettings::DataModel::CPinSetting *v8; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v9; // [rsp+38h] [rbp-D0h]
  __int64 v10; // [rsp+40h] [rbp-C8h]
  _BYTE v11[320]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  v10 = -2LL;
  SignInOptionsPageTelemetry::PinSettingInvoke::Start<>((SignInOptionsPageTelemetry::PinSettingInvoke *)v11, (char)a2);
  v4 = SystemSettings::DataModel::CPinSetting::_SetEnrollmentInProgress(this, 1u);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *(_QWORD *)v7 = this;
    wil::ScopeExit<_lambda_1bec7ee4cfa23c3603e584479157f490_>((__int64)&v8, v7);
    SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
    v7[0] = dword_180375250;
    SignInOptionsPageTelemetry::PinSettingInvoke::UserChangePin<enum _LSA_USER_ACCOUNT_TYPE>((__int64)v11);
    v5 = NgcChangePin(*((_QWORD *)this + 24), *((_QWORD *)this + 27), *((_QWORD *)this + 30), a2);
    if ( v5 == -2146893770 )
      v5 = 0;
    *((_BYTE *)this + 293) = v5 < 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802FFC00);
    if ( v5 >= 0 )
    {
      wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v11, 0);
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        2514LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)(unsigned int)v5);
    }
    if ( (_BYTE)v9 )
    {
      LOBYTE(v9) = 0;
      SystemSettings::DataModel::CPinSetting::_SetEnrollmentInProgress(v8, 0);
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      2499LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)v4);
  }
  SignInOptionsPageTelemetry::PinSettingInvoke::~PinSettingInvoke((SignInOptionsPageTelemetry::PinSettingInvoke *)v11);
  return (unsigned int)v5;
}
