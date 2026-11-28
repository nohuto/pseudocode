/*
 * XREFs of _lambda_e2db3734cd88bc0c35477ea0c031ff6c_::operator() @ 0x1801BD98C
 * Callers:
 *     _lambda_b059958f2409b7571267f90d67606ca3_::operator() @ 0x1801BD78C (_lambda_b059958f2409b7571267f90d67606ca3_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800B7DE8 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1800BA224 (-ContinueOnCurrentThread@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAA-AVActivityThreadWatcher@.c)
 *     ??0ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@AEBV01@@Z @ 0x1801BBFB0 (--0ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@AEBV01@@Z.c)
 *     ??1ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@XZ @ 0x1801BCE94 (--1ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1801C9814 (-Stop@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?ResetUserData@CUserManagerSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801DC424 (-ResetUserData@CUserManagerSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_e2db3734cd88bc0c35477ea0c031ff6c_::operator()(
        struct UserPageTelemetry::ConnectMSAccountInvoke *a1,
        int a2)
{
  unsigned int v3; // ebx
  void *v5[9]; // [rsp+28h] [rbp-1A0h] BYREF
  _BYTE v6[320]; // [rsp+70h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  UserPageTelemetry::ConnectMSAccountInvoke::ConnectMSAccountInvoke((UserPageTelemetry::ConnectMSAccountInvoke *)v6, a1);
  wil::ActivityBase<1,140737488355328,5>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)v6,
    (wil::ActivityThreadWatcher *)v5);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v5);
  switch ( a2 )
  {
    case 1:
      v3 = -2147467259;
      break;
    case 2:
      v3 = -2147023673;
      break;
    case 3:
      v3 = -2147023901;
      break;
    default:
      v3 = 0;
      if ( !a2 )
      {
        SystemSettings::DataModel::CUserManagerSingleton::ResetUserData((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
        wil::ActivityBase<1,140737488355328,5>::Stop(v6);
        goto LABEL_11;
      }
      v3 = -2147418113;
      break;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    834LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)v3);
LABEL_11:
  UserPageTelemetry::ConnectMSAccountInvoke::~ConnectMSAccountInvoke((UserPageTelemetry::ConnectMSAccountInvoke *)v6);
  return v3;
}
