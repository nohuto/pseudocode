/*
 * XREFs of ?Invoke@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801C4950
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ??$ScopeExit@V_lambda_1bec7ee4cfa23c3603e584479157f490_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_1bec7ee4cfa23c3603e584479157f490_@@@details@0@$$QEAV_lambda_1bec7ee4cfa23c3603e584479157f490_@@@Z @ 0x1800161EC (--$ScopeExit@V_lambda_1bec7ee4cfa23c3603e584479157f490_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_1bec7.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e77185c5b16da61f0b06adf889b14092_@@@Z @ 0x18019F548 (--$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@-$CSingletonHelper@W4CallbackType@DataMo.c)
 *     ??$Start@$$$V@AddPinSettingInvoke@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801BA3A4 (--$Start@$$$V@AddPinSettingInvoke@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1AddPinSettingInvoke@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801BC640 (--1AddPinSettingInvoke@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?AddAadPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1801BE6A8 (-AddAadPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     ?AddAdPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1801BE754 (-AddAdPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     ?AddConnectedAdPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1801BE7FC (-AddConnectedAdPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     ?AddLocalPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1801BE8A4 (-AddLocalPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     ?AddMsaPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1801BEB60 (-AddMsaPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     ?IsMSADefaultAccount@DataModel@SystemSettings@@YAJPEA_N@Z @ 0x1801C6EAC (-IsMSADefaultAccount@DataModel@SystemSettings@@YAJPEA_N@Z.c)
 *     ?_SetEnrollmentInProgress@CAddPinSetting@DataModel@SystemSettings@@AEAAJE@Z @ 0x1801D1748 (-_SetEnrollmentInProgress@CAddPinSetting@DataModel@SystemSettings@@AEAAJE@Z.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801DCAF0 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAddPinSetting::Invoke(
        SystemSettings::DataModel::CAddPinSetting *this,
        SystemSettings::DataModel *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  bool *v6; // rdx
  SystemSettings::DataModel::CAddPinSetting *v7; // rcx
  int v8; // eax
  int IsMSADefaultAccount; // eax
  SystemSettings::DataModel::CAddPinSetting *v10; // rcx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v14; // [rsp+28h] [rbp-E0h] BYREF
  SystemSettings::DataModel::CAddPinSetting *v15; // [rsp+30h] [rbp-D8h] BYREF
  SystemSettings::DataModel::CAddPinSetting **v16; // [rsp+38h] [rbp-D0h] BYREF
  SystemSettings::DataModel::CAddPinSetting *v17; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+48h] [rbp-C0h]
  __int64 v19; // [rsp+50h] [rbp-B8h]
  _BYTE v20[320]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v19 = -2LL;
  SignInOptionsPageTelemetry::AddPinSettingInvoke::Start<>(
    (SignInOptionsPageTelemetry::AddPinSettingInvoke *)v20,
    (char)a2);
  v4 = SystemSettings::DataModel::CAddPinSetting::_SetEnrollmentInProgress(this, 1u);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      2158LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_25;
  }
  v15 = this;
  wil::ScopeExit<_lambda_1bec7ee4cfa23c3603e584479157f490_>((__int64)&v17, &v15);
  SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
  if ( dword_180375250 == 1 )
  {
    v8 = SystemSettings::DataModel::CAddPinSetting::AddLocalPin(v7, a2);
  }
  else
  {
    if ( dword_180375250 <= 1 )
      goto LABEL_22;
    if ( dword_180375250 <= 3 )
    {
      IsMSADefaultAccount = SystemSettings::DataModel::IsMSADefaultAccount((SystemSettings::DataModel *)&v14, v6);
      v5 = IsMSADefaultAccount;
      if ( IsMSADefaultAccount < 0 )
      {
        v11 = (unsigned int)IsMSADefaultAccount;
        v12 = 2177LL;
LABEL_21:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          v12,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
          (const char *)v11);
        goto LABEL_23;
      }
      if ( (_BYTE)v14 )
        v8 = SystemSettings::DataModel::CAddPinSetting::AddConnectedAdPin(v10, (HWND)a2);
      else
        v8 = SystemSettings::DataModel::CAddPinSetting::AddAdPin(v10, (HWND)a2);
    }
    else if ( dword_180375250 == 4 )
    {
      v8 = SystemSettings::DataModel::CAddPinSetting::AddMsaPin(v7, (HWND)a2);
    }
    else
    {
      if ( (unsigned int)(dword_180375250 - 5) > 1 )
        goto LABEL_22;
      v8 = SystemSettings::DataModel::CAddPinSetting::AddAadPin(v7, (HWND)a2);
    }
  }
  v5 = v8;
  if ( v8 < 0 )
  {
    if ( v8 != -2146893770 && v8 != -2147023673 )
    {
      LODWORD(v15) = 8;
      v16 = &v15;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::_Notify<_lambda_e77185c5b16da61f0b06adf889b14092_>(
        (__int64)&SystemSettings::DataModel::g_UserManagerSingleton,
        (unsigned int **)&v16);
    }
    v11 = v5;
    v12 = 2202LL;
    goto LABEL_21;
  }
LABEL_22:
  LODWORD(v15) = 4;
  v16 = &v15;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::_Notify<_lambda_e77185c5b16da61f0b06adf889b14092_>(
    (__int64)&SystemSettings::DataModel::g_UserManagerSingleton,
    (unsigned int **)&v16);
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v20, 0);
  v5 = 0;
LABEL_23:
  if ( (_BYTE)v18 )
  {
    LOBYTE(v18) = 0;
    SystemSettings::DataModel::CAddPinSetting::_SetEnrollmentInProgress(v17, 0);
  }
LABEL_25:
  SignInOptionsPageTelemetry::AddPinSettingInvoke::~AddPinSettingInvoke((SignInOptionsPageTelemetry::AddPinSettingInvoke *)v20);
  return v5;
}
