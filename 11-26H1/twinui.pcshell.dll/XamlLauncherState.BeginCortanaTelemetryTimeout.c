/*
 * XREFs of ?BeginCortanaTelemetryTimeout@XamlLauncherState@@AEAAXXZ
 * Callers:
 *     ?Show@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z
 *     ?Toggle@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??$Start@$$V@CortanaLauncherInvokeActivity@StartWindowTelemetry@@SA?AV01@XZ
 *     ??0?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1CortanaLauncherInvokeActivity@StartWindowTelemetry@@QEAA@XZ
 *     ??4CortanaLauncherInvokeActivity@StartWindowTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?TransferToMember@CortanaLauncherInvokeActivity@StartWindowTelemetry@@QEAA?AV12@XZ
 *     __security_check_cookie
 *     _lambda_82d138879caa868dd303198c5b13027c_::operator_void_(__cdecl_)(_TP_CALLBACK_INSTANCE___void____TP_TIMER__)
 */

void __fastcall XamlLauncherState::BeginCortanaTelemetryTimeout(char *pv)
{
  _TP_TIMER **v1; // rbx
  StartWindowTelemetry::CortanaLauncherInvokeActivity *v3; // rax
  void (__cdecl *v4)(PTP_CALLBACK_INSTANCE, PVOID, PTP_TIMER); // rax
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v6; // r9
  _TP_TIMER *v7; // rcx
  struct wil::details::IFailureCallback *v8; // rax
  _FILETIME pftDueTime; // [rsp+28h] [rbp-E0h] BYREF
  volatile signed __int32 *v10[42]; // [rsp+38h] [rbp-D0h] BYREF
  volatile signed __int32 *v11[42]; // [rsp+188h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F0h] [rbp+1E8h]

  v1 = (_TP_TIMER **)(pv + 1072);
  if ( !*((_QWORD *)pv + 134) )
  {
    wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v10,
      (__int64)"CortanaLauncherInvokeActivity");
    v10[0] = (volatile signed __int32 *)&StartWindowTelemetry::CortanaLauncherInvokeActivity::`vftable';
    if ( **((_DWORD **)pv + 115) != 1 )
    {
      v3 = StartWindowTelemetry::CortanaLauncherInvokeActivity::Start<>((StartWindowTelemetry::CortanaLauncherInvokeActivity *)v11);
      StartWindowTelemetry::CortanaLauncherInvokeActivity::operator=((__int64)v10, (__int64)v3);
      StartWindowTelemetry::CortanaLauncherInvokeActivity::~CortanaLauncherInvokeActivity(v11);
    }
    v4 = (void (__cdecl *)(PTP_CALLBACK_INSTANCE, PVOID, PTP_TIMER))lambda_82d138879caa868dd303198c5b13027c_::operator_void____cdecl____TP_CALLBACK_INSTANCE___void____TP_TIMER___();
    ThreadpoolTimer = CreateThreadpoolTimer(v4, pv, 0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      v1,
      ThreadpoolTimer);
    if ( !*v1 )
    {
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        1820LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
        v6);
    }
    v7 = *v1;
    if ( *v1 )
    {
      pftDueTime = (_FILETIME)(-10000000LL * *((unsigned int *)pv + 17));
      SetThreadpoolTimer(v7, &pftDueTime, 0, 0x3E8u);
    }
    if ( *v10[34] == 1 )
    {
      v8 = StartWindowTelemetry::CortanaLauncherInvokeActivity::TransferToMember(
             (__int64)v10,
             (struct wil::details::IFailureCallback *)v11);
      StartWindowTelemetry::CortanaLauncherInvokeActivity::operator=((__int64)(pv + 648), (__int64)v8);
      StartWindowTelemetry::CortanaLauncherInvokeActivity::~CortanaLauncherInvokeActivity(v11);
    }
    StartWindowTelemetry::CortanaLauncherInvokeActivity::~CortanaLauncherInvokeActivity(v10);
  }
}
