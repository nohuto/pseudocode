/*
 * XREFs of ?Invoke@CChangePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801C4F30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?Notify@?$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4UserManagerUpdate@23@@Z @ 0x1801995CC (-Notify@-$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSettin.c)
 *     ??$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_@@@@YAJPEBGPEAUHWND__@@$$QEAV_lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_@@_N@Z @ 0x1801B8A6C (--$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_@@@@YAJP.c)
 *     ??$Start@$$$V@ChangePassword@UserPageTelemetry@@SA?AV01@XZ @ 0x1801BA3E4 (--$Start@$$$V@ChangePassword@UserPageTelemetry@@SA-AV01@XZ.c)
 *     _lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_::_lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_ @ 0x1801BAAC4 (_lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_--_lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_.c)
 *     _lambda_bb7706d2966e54d023699237501ae0f1_::__lambda_bb7706d2966e54d023699237501ae0f1_ @ 0x1801BBFD8 (_lambda_bb7706d2966e54d023699237501ae0f1_--__lambda_bb7706d2966e54d023699237501ae0f1_.c)
 *     ??1ChangePassword@UserPageTelemetry@@QEAA@XZ @ 0x1801BCC94 (--1ChangePassword@UserPageTelemetry@@QEAA@XZ.c)
 *     ?IsFlightEnabled@?$FlightReadySetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@IEAAJPEAE@Z @ 0x1801C6C5C (-IsFlightEnabled@-$FlightReadySetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@Syste.c)
 *     ?IsMSADefaultAccount@DataModel@SystemSettings@@YAJPEA_N@Z @ 0x1801C6EAC (-IsMSADefaultAccount@DataModel@SystemSettings@@YAJPEA_N@Z.c)
 *     ?Split@ChangePassword@UserPageTelemetry@@QEAA?AV12@XZ @ 0x1801C746C (-Split@ChangePassword@UserPageTelemetry@@QEAA-AV12@XZ.c)
 *     ?UsingOldFlow@ChangePassword@UserPageTelemetry@@QEAAXXZ @ 0x1801D020C (-UsingOldFlow@ChangePassword@UserPageTelemetry@@QEAAXXZ.c)
 *     ?RunTaskFlow@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@W4TASK_FLOW_ID@@@Z @ 0x1801DC720 (-RunTaskFlow@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@W4TASK_FLOW_ID@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CChangePassword::Invoke(
        SystemSettings::DataModel::CChangePassword *this,
        HWND a2)
{
  bool *v4; // rdx
  int IsMSADefaultAccount; // eax
  int v6; // ebx
  __int64 v7; // rdx
  unsigned int v8; // edi
  UserPageTelemetry::ChangePassword *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  _BYTE v13[4]; // [rsp+28h] [rbp-E0h] BYREF
  int v14; // [rsp+2Ch] [rbp-DCh] BYREF
  __int64 v15; // [rsp+30h] [rbp-D8h]
  _BYTE v16[320]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v17[320]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v18[320]; // [rsp+2B8h] [rbp+1B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+420h] [rbp+318h]

  v15 = -2LL;
  UserPageTelemetry::ChangePassword::Start<>((UserPageTelemetry::ChangePassword *)v16, (char)a2);
  IsMSADefaultAccount = SystemSettings::DataModel::IsMSADefaultAccount((SystemSettings::DataModel *)v13, v4);
  v6 = IsMSADefaultAccount;
  if ( IsMSADefaultAccount < 0 )
  {
    v7 = 1127LL;
LABEL_13:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)IsMSADefaultAccount);
    goto LABEL_16;
  }
  if ( !v13[0] )
  {
    v8 = 5;
LABEL_11:
    UserPageTelemetry::ChangePassword::UsingOldFlow((UserPageTelemetry::ChangePassword *)v16);
    IsMSADefaultAccount = SystemSettings::DataModel::CUserManagerSingleton::RunTaskFlow(v11, a2, v8);
    v6 = IsMSADefaultAccount;
    if ( IsMSADefaultAccount < 0 )
    {
      v7 = 1155LL;
      goto LABEL_13;
    }
    v14 = 7;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::UserManagerUpdate>::Notify(
      (__int64)&SystemSettings::DataModel::g_UserManagerSingleton,
      (__int64)&v14);
LABEL_15:
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v16, 0);
    v6 = 0;
    goto LABEL_16;
  }
  v8 = 6;
  IsMSADefaultAccount = SystemSettings::DataModel::FlightReadySetting<SystemSettings::DataModel::CActionSetting>::IsFlightEnabled(
                          this,
                          v13);
  v6 = IsMSADefaultAccount;
  if ( IsMSADefaultAccount < 0 )
  {
    v7 = 1132LL;
    goto LABEL_13;
  }
  if ( !v13[0] )
    goto LABEL_11;
  UserPageTelemetry::ChangePassword::Split(v16, v17);
  v9 = lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_::_lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_(
         (UserPageTelemetry::ChangePassword *)v18,
         (const struct UserPageTelemetry::ChangePassword *)v17);
  v6 = LaunchCloudExperienceHostAsyncWithCallback<_lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_>(v10, (unsigned int)a2, v9);
  lambda_bb7706d2966e54d023699237501ae0f1_::__lambda_bb7706d2966e54d023699237501ae0f1_((UserPageTelemetry::ChangePassword *)v18);
  if ( v6 >= 0 )
  {
    UserPageTelemetry::ChangePassword::~ChangePassword((UserPageTelemetry::ChangePassword *)v17);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    1148LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)(unsigned int)v6);
  UserPageTelemetry::ChangePassword::~ChangePassword((UserPageTelemetry::ChangePassword *)v17);
LABEL_16:
  UserPageTelemetry::ChangePassword::~ChangePassword((UserPageTelemetry::ChangePassword *)v16);
  return (unsigned int)v6;
}
