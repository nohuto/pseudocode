/*
 * XREFs of ?GetInitializationResult@CConnectMSAccount@DataModel@SystemSettings@@UEAAJXZ @ 0x1801C17C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001295C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18018F854 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ??$Start@$$$V@ConnectMSAccountGetInitResult@UserPageTelemetry@@SA?AV01@XZ @ 0x1801BA424 (--$Start@$$$V@ConnectMSAccountGetInitResult@UserPageTelemetry@@SA-AV01@XZ.c)
 *     ??1ConnectMSAccountGetInitResult@UserPageTelemetry@@QEAA@XZ @ 0x1801BCE3C (--1ConnectMSAccountGetInitResult@UserPageTelemetry@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CConnectMSAccount::GetInitializationResult(
        SystemSettings::DataModel::CConnectMSAccount *this)
{
  char v2; // dl
  int *Value; // rbx
  unsigned int v4; // ecx
  int InitResult; // eax
  unsigned int v6; // edi
  unsigned int v7; // ecx
  __int64 v8; // rsi
  unsigned int v10; // [rsp+28h] [rbp-190h]
  __int64 v11; // [rsp+30h] [rbp-188h] BYREF
  int TlsValue; // [rsp+38h] [rbp-180h] BYREF
  __int64 v13; // [rsp+40h] [rbp-178h]
  int *v14; // [rsp+48h] [rbp-170h]
  _BYTE v15[320]; // [rsp+50h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v13 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v11) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v11) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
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
        0x1Cu,
        &WPP_6009780fb67d5c3c0e741b9d58da0e44_Traceguids,
        &asc_180277440[479LL - v4],
        this);
  }
  UserPageTelemetry::ConnectMSAccountGetInitResult::Start<>((struct wil::details::IFailureCallback *)v15, v2);
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_UserManagerSingleton);
  v6 = InitResult;
  if ( InitResult < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x321,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)InitResult);
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v15, v6);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    v10 = v6;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Du,
      &WPP_6009780fb67d5c3c0e741b9d58da0e44_Traceguids,
      &asc_180277440[v8],
      this,
      v10,
      v11);
  }
  UserPageTelemetry::ConnectMSAccountGetInitResult::~ConnectMSAccountGetInitResult((UserPageTelemetry::ConnectMSAccountGetInitResult *)v15);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v11);
  return v6;
}
