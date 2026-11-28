/*
 * XREFs of ?OnCortanaDismissRequested@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18001B390
 * Callers:
 *     _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager_____ptr64_IInspectable_____ptr64__XamlLauncherState_Windows::Internal::Shell::Experience::ICortanaExperienceManager_____ptr64_IInspectable_____ptr64__::_2_::ComObject::Invoke @ 0x18001ACB0 (_Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--Internal_ea_18001ACB0.c)
 * Callees:
 *     ??$OnCortanaDismissRequested@AEBW4InternalState@XamlLauncherState@@AEAW412@@OneStartTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z @ 0x18000F65C (--$OnCortanaDismissRequested@AEBW4InternalState@XamlLauncherState@@AEAW412@@OneStartTelemetry@@S.c)
 *     ?Hide@CCortanaExperienceManager@@UEAAJXZ @ 0x18001A2E0 (-Hide@CCortanaExperienceManager@@UEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?MinimizeCortanaToBoxMode@XamlLauncherState@@UEAAXXZ @ 0x18036FEB0 (-MinimizeCortanaToBoxMode@XamlLauncherState@@UEAAXXZ.c)
 */

__int64 __fastcall XamlLauncherState::OnCortanaDismissRequested(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        struct IInspectable *a3)
{
  int *v3; // r14
  int v5; // eax
  _TP_TIMER **v6; // rbx
  __int64 (__fastcall *v7)(_TP_TIMER **); // rdi
  int v8; // eax
  unsigned int v9; // ebx
  int v11[4]; // [rsp+20h] [rbp-28h] BYREF
  char v12; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (int *)((char *)this + 56);
  v11[0] = *((_DWORD *)this + 14);
  *(_QWORD *)&v11[2] = this;
  if ( v11[0] == 5 )
  {
    XamlLauncherState::MinimizeCortanaToBoxMode((XamlLauncherState *)((char *)this + 16));
  }
  else if ( v11[0] == 7 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct IInspectable *))(**((_QWORD **)this + 11) + 24LL))(
           *((_QWORD *)this + 11),
           3LL,
           a3);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x63D,
        (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v5,
        v11[0]);
    v6 = (_TP_TIMER **)*((_QWORD *)this + 10);
    *v3 = 8;
    v7 = (__int64 (__fastcall *)(_TP_TIMER **))*((_QWORD *)*v6 + 11);
    v8 = v7 == CCortanaExperienceManager::Hide ? CCortanaExperienceManager::Hide(v6) : v7(v6);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x63F,
        (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v8,
        v11[0]);
      goto LABEL_9;
    }
  }
  v9 = 0;
LABEL_9:
  v12 = 0;
  OneStartTelemetry::OnCortanaDismissRequested<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
    v11,
    v3);
  return v9;
}
