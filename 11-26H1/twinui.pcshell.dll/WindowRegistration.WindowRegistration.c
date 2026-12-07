/*
 * XREFs of ??0WindowRegistration@@QEAA@PEAUHWND__@@AEBVCorrelationVector@@@Z
 * Callers:
 *     ?RegisterFlyoutWindow@ApplicationFlyoutView@@UEAA?AUIInspectable@Foundation@Windows@winrt@@PEAUHWND__@@AEBUhstring@5@@Z
 * Callees:
 *     ??0?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$atomic@_K@std@@QEAA@_K@Z
 *     ??0?$producers_base@VWindowRegistration@@V?$tuple@UIClosable@Foundation@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 *     ??1FlyoutWindowRegistered@MeetAndChatTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Extend@CorrelationVector@@QEBA?AV1@XZ
 *     ?RegisterFlyoutWindow@Utils@@YAXPEAUHWND__@@_N@Z
 *     ?StartActivity@FlyoutWindowRegistered@MeetAndChatTelemetry@@QEAAXAEBVCorrelationVector@@@Z
 *     ?Stop@?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
WindowRegistration *__fastcall WindowRegistration::WindowRegistration(
        WindowRegistration *this,
        __int64 a2,
        const struct CorrelationVector *a3)
{
  __int64 v4; // r8
  TraceLoggingCorrelationVector **v5; // r9
  HRESULT v6; // eax
  HWND v7; // rdx
  int pvAttribute; // [rsp+20h] [rbp-178h] BYREF
  WindowRegistration *v10; // [rsp+28h] [rbp-170h]
  volatile signed __int32 *v11[42]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v10 = this;
  winrt::impl::producers_base<WindowRegistration,std::tuple<winrt::Windows::Foundation::IClosable>>::producers_base<WindowRegistration,std::tuple<winrt::Windows::Foundation::IClosable>>(
    (_QWORD *)this + 2,
    a2,
    a2,
    (__int64)a3);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  std::atomic<unsigned __int64>::atomic<unsigned __int64>((_QWORD *)this + 1, 1LL);
  *(_QWORD *)this = &WindowRegistration::`vftable';
  *((_QWORD *)this + 3) = v4;
  CorrelationVector::Extend(v5, (void **)this + 4);
  *((_QWORD *)this + 5) = 0LL;
  *((_BYTE *)this + 48) = 0;
  if ( *((_QWORD *)this + 3) )
  {
    wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v11);
    v11[0] = (volatile signed __int32 *)&MeetAndChatTelemetry::FlyoutWindowRegistered::`vftable';
    MeetAndChatTelemetry::FlyoutWindowRegistered::StartActivity(
      (MeetAndChatTelemetry::FlyoutWindowRegistered *)v11,
      (TraceLoggingCorrelationVector **)this + 4);
    pvAttribute = 2;
    v6 = DwmSetWindowAttribute(*((HWND *)this + 3), 0x21u, &pvAttribute, 4u);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        37LL,
        (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\applicationflyoutview.cpp",
        (const char *)(unsigned int)v6);
    }
    LOBYTE(v7) = 1;
    Utils::RegisterFlyoutWindow(*((HWND *)this + 3), v7);
    *((_BYTE *)this + 48) = 1;
    wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v11);
    MeetAndChatTelemetry::FlyoutWindowRegistered::~FlyoutWindowRegistered(v11);
  }
  return this;
}
