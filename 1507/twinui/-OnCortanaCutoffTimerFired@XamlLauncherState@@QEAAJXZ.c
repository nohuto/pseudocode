/*
 * XREFs of ?OnCortanaCutoffTimerFired@XamlLauncherState@@QEAAJXZ @ 0x18036FF90
 * Callers:
 *     ?OnMessage@XamlLauncherState@@UEAAJI_K_J@Z @ 0x180068E40 (-OnMessage@XamlLauncherState@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ??1LauncherInvokeActivity@OneStartTelemetry@@QEAA@XZ @ 0x180012EB0 (--1LauncherInvokeActivity@OneStartTelemetry@@QEAA@XZ.c)
 *     ?TransferToCurrentThread@LauncherInvokeActivity@OneStartTelemetry@@QEAA?AV12@XZ @ 0x180012EDC (-TransferToCurrentThread@LauncherInvokeActivity@OneStartTelemetry@@QEAA-AV12@XZ.c)
 *     ?CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@OneStartTelemetry@@@Z @ 0x18001BDB4 (-CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@OneStartTelemetr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180061C7C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?DoesCortanaHaveForeground@XamlLauncherState@@UEAA_NXZ @ 0x180068DB0 (-DoesCortanaHaveForeground@XamlLauncherState@@UEAA_NXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$CortanaCancelledDueToTimerCutoff@AEBKAEAW4InternalState@XamlLauncherState@@@OneStartTelemetry@@SAXAEBKAEAW4InternalState@XamlLauncherState@@@Z @ 0x18036EBD4 (--$CortanaCancelledDueToTimerCutoff@AEBKAEAW4InternalState@XamlLauncherState@@@OneStartTelemetry.c)
 *     ??$OnCortanaCutoffTimerFired@AEBW4InternalState@XamlLauncherState@@AEAW412@@OneStartTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z @ 0x18036EF84 (--$OnCortanaCutoffTimerFired@AEBW4InternalState@XamlLauncherState@@AEAW412@@OneStartTelemetry@@S.c)
 *     ?OnStartFailedToGetForegroundImpl@XamlLauncherState@@AEAAJXZ @ 0x1803707C8 (-OnStartFailedToGetForegroundImpl@XamlLauncherState@@AEAAJXZ.c)
 */

__int64 __fastcall XamlLauncherState::OnCortanaCutoffTimerFired(_TP_TIMER **this)
{
  _DWORD *v2; // r14
  int v3; // eax
  __int64 v4; // r8
  _TP_TIMER *v5; // rdi
  int v6; // eax
  int v8[4]; // [rsp+20h] [rbp-178h] BYREF
  char v9; // [rsp+30h] [rbp-168h]
  _QWORD v10[40]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    this + 114,
    0LL);
  if ( !XamlLauncherState::DoesCortanaHaveForeground((XamlLauncherState *)(this + 2)) )
  {
    v2 = this + 7;
    *(_QWORD *)&v8[2] = this;
    v8[0] = *((_DWORD *)this + 14);
    OneStartTelemetry::CortanaCancelledDueToTimerCutoff<unsigned long const &,enum XamlLauncherState::InternalState &>(
      (__int64)(this + 8),
      (int *)this + 14);
    v3 = (*(__int64 (__fastcall **)(_TP_TIMER *))(*(_QWORD *)this[10] + 88LL))(this[10]);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x7C4,
        (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v3);
    switch ( *v2 )
    {
      case 1:
        goto LABEL_14;
      case 2:
LABEL_8:
        if ( (*(int (__fastcall **)(_TP_TIMER *))(*(_QWORD *)this[9] + 136LL))(this[9]) >= 0
          || (*((_BYTE *)this + 252) & 4) != 0 )
        {
          OneStartTelemetry::LauncherInvokeActivity::TransferToCurrentThread((__int64)(this + 32), v10, v4);
          v5 = this[9];
          *v2 = 16;
          v6 = (*(__int64 (__fastcall **)(_TP_TIMER *))(*(_QWORD *)v5 + 152LL))(v5);
          if ( v6 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x7D7,
              (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
              (const char *)(unsigned int)v6);
          (*(void (__fastcall **)(_TP_TIMER *))(*(_QWORD *)this[14] + 24LL))(this[14]);
          XamlLauncherState::CompleteStartShowTelemetry(
            (XamlLauncherState *)this,
            0,
            (struct OneStartTelemetry::LauncherInvokeActivity *)v10);
          OneStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((OneStartTelemetry::LauncherInvokeActivity *)v10);
        }
        else
        {
          *v2 = 15;
          XamlLauncherState::OnStartFailedToGetForegroundImpl((XamlLauncherState *)this);
        }
        break;
      case 0x12:
LABEL_14:
        *((_BYTE *)this + 930) = 1;
        break;
      case 0x13:
        goto LABEL_8;
    }
    v9 = 0;
    OneStartTelemetry::OnCortanaCutoffTimerFired<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
      v8,
      (int *)this + 14);
  }
  return 0LL;
}
