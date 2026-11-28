/*
 * XREFs of ?Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801C52F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ??$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_e2db3734cd88bc0c35477ea0c031ff6c_@@@@YAJPEBGPEAUHWND__@@$$QEAV_lambda_e2db3734cd88bc0c35477ea0c031ff6c_@@_N@Z @ 0x1801B8B8C (--$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_e2db3734cd88bc0c35477ea0c031ff6c_@@@@YAJP.c)
 *     ??$Start@$$$V@ConnectMSAccountInvoke@UserPageTelemetry@@SA?AV01@XZ @ 0x1801BA464 (--$Start@$$$V@ConnectMSAccountInvoke@UserPageTelemetry@@SA-AV01@XZ.c)
 *     ??0ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@AEBV01@@Z @ 0x1801BBFB0 (--0ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@AEBV01@@Z.c)
 *     ??1ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@XZ @ 0x1801BCE94 (--1ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@XZ.c)
 *     ?IsFlightEnabled@?$FlightReadySetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@IEAAJPEAE@Z @ 0x1801C6C5C (-IsFlightEnabled@-$FlightReadySetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@Syste.c)
 *     ?Split@ConnectMSAccountInvoke@UserPageTelemetry@@QEAA?AV12@XZ @ 0x1801C74CC (-Split@ConnectMSAccountInvoke@UserPageTelemetry@@QEAA-AV12@XZ.c)
 *     ?Stop@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1801C9814 (-Stop@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?UsingOldFlow@ChangePassword@UserPageTelemetry@@QEAAXXZ @ 0x1801D020C (-UsingOldFlow@ChangePassword@UserPageTelemetry@@QEAAXXZ.c)
 *     ?_GetState@CConnectMSAccount@DataModel@SystemSettings@@AEAAXXZ @ 0x1801D08DC (-_GetState@CConnectMSAccount@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?RunTaskFlow@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@W4TASK_FLOW_ID@@@Z @ 0x1801DC720 (-RunTaskFlow@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@W4TASK_FLOW_ID@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CConnectMSAccount::Invoke(
        SystemSettings::DataModel::CConnectMSAccount *this,
        HWND a2)
{
  _DWORD *Value; // rdi
  const char *v5; // rdx
  unsigned int v6; // ecx
  int IsFlightEnabled; // eax
  int v8; // ebx
  __int64 v9; // rdx
  const WCHAR *v10; // rbx
  __int64 v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // r14
  int v15; // [rsp+30h] [rbp-D8h]
  int v16; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v17; // [rsp+3Ch] [rbp-CCh] BYREF
  _QWORD TlsValue[3]; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v19[320]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v20[320]; // [rsp+198h] [rbp+90h] BYREF
  _BYTE v21[320]; // [rsp+2D8h] [rbp+1D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+450h] [rbp+348h]

  TlsValue[1] = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[2] = Value;
  if ( Value )
    ++*Value;
  v5 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Eu,
        &WPP_6009780fb67d5c3c0e741b9d58da0e44_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Eu,
        &WPP_6009780fb67d5c3c0e741b9d58da0e44_Traceguids,
        &asc_180277440[479LL - v6],
        this);
  }
  UserPageTelemetry::ConnectMSAccountInvoke::Start<>((UserPageTelemetry::ConnectMSAccountInvoke *)v19, (char)v5);
  SystemSettings::DataModel::CConnectMSAccount::_GetState(this);
  if ( *((_DWORD *)this + 58) != 1 )
    goto LABEL_19;
  IsFlightEnabled = SystemSettings::DataModel::FlightReadySetting<SystemSettings::DataModel::CActionSetting>::IsFlightEnabled(
                      this,
                      &v16);
  v8 = IsFlightEnabled;
  if ( IsFlightEnabled < 0 )
  {
    v9 = 817LL;
LABEL_21:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)IsFlightEnabled);
    goto LABEL_29;
  }
  if ( (_BYTE)v16 )
  {
    v10 = L"ms-cxh://MOSETMSALOCAL";
    if ( *((_DWORD *)this + 58) != 1 )
      v10 = (const WCHAR *)L"ms-cxh://MOSETMSA";
    UserPageTelemetry::ConnectMSAccountInvoke::Split(v19, v20);
    UserPageTelemetry::ConnectMSAccountInvoke::ConnectMSAccountInvoke(
      (UserPageTelemetry::ConnectMSAccountInvoke *)v21,
      (const struct UserPageTelemetry::ConnectMSAccountInvoke *)v20);
    v8 = LaunchCloudExperienceHostAsyncWithCallback<_lambda_e2db3734cd88bc0c35477ea0c031ff6c_>(
           v10,
           (unsigned int)a2,
           (const struct UserPageTelemetry::ConnectMSAccountInvoke *)v21);
    UserPageTelemetry::ConnectMSAccountInvoke::~ConnectMSAccountInvoke((UserPageTelemetry::ConnectMSAccountInvoke *)v21);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        834LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)(unsigned int)v8);
      UserPageTelemetry::ConnectMSAccountInvoke::~ConnectMSAccountInvoke((UserPageTelemetry::ConnectMSAccountInvoke *)v20);
      goto LABEL_29;
    }
    UserPageTelemetry::ConnectMSAccountInvoke::~ConnectMSAccountInvoke((UserPageTelemetry::ConnectMSAccountInvoke *)v20);
  }
  else
  {
LABEL_19:
    UserPageTelemetry::ChangePassword::UsingOldFlow((UserPageTelemetry::ChangePassword *)v19);
    IsFlightEnabled = SystemSettings::DataModel::CUserManagerSingleton::RunTaskFlow(
                        v11,
                        a2,
                        *((unsigned int *)this + 58));
    v8 = IsFlightEnabled;
    if ( IsFlightEnabled < 0 )
    {
      v9 = 841LL;
      goto LABEL_21;
    }
  }
  wil::ActivityBase<1,140737488355328,5>::Stop(v19);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    v15 = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Fu,
      &WPP_6009780fb67d5c3c0e741b9d58da0e44_Traceguids,
      &asc_180277440[v13],
      this,
      v15);
  }
  v8 = 0;
LABEL_29:
  UserPageTelemetry::ConnectMSAccountInvoke::~ConnectMSAccountInvoke((UserPageTelemetry::ConnectMSAccountInvoke *)v19);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return (unsigned int)v8;
}
