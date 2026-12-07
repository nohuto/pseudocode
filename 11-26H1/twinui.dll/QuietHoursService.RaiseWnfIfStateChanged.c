/*
 * XREFs of ?RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ
 * Callers:
 *     ?OnGameFocusChange@QuietHoursService@@UEAAJE@Z
 *     ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z
 * Callees:
 *     ??$wnf_publish@I@wil@@YAXAEBU_WNF_STATE_NAME@@AEBI@Z
 *     ??0?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAA@XZ
 *     ?GetCurrentState@QuietHoursService@@AEAA?AW4QuietHoursState@@XZ
 *     ?StartActivity@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAAXI@Z
 *     ?Stop@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAAXI_N00@Z
 *     ?TryWriteCurrentStateToRegistry@QuietHoursService@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall QuietHoursService::RaiseWnfIfStateChanged(QuietHoursService *this)
{
  int v2; // ebx
  __int64 v3; // rcx
  int CurrentState; // ebx
  const char *v5; // r9
  int v6[4]; // [rsp+30h] [rbp-178h] BYREF
  _QWORD v7[42]; // [rsp+40h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v2 = *((_DWORD *)this + 111);
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v7);
  try
  {
    v7[0] = &QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::`vftable';
    QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::StartActivity(
      (QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged *)v7,
      v2);
    CurrentState = QuietHoursService::GetCurrentState((__int64)this);
    if ( *((_DWORD *)this + 111) != CurrentState )
    {
      v6[0] = CurrentState;
      wil::wnf_publish<unsigned int>(v3, v6);
      *((_DWORD *)this + 111) = CurrentState;
      QuietHoursService::TryWriteCurrentStateToRegistry((HSTRING *)this);
    }
    QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::Stop(
      (QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged *)v7,
      CurrentState,
      *((_BYTE *)this + 440),
      *((_BYTE *)this + 441));
    QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::~RaiseWnfIfStateChanged((QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged *)v7);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x16A,
      (unsigned int)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      v5);
  }
}
