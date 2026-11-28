/*
 * XREFs of ?OnCortanaHidden@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18001B980
 * Callers:
 *     _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager_____ptr64_IInspectable_____ptr64__XamlLauncherState_Windows::Internal::Shell::Experience::ICortanaExperienceManager_____ptr64_IInspectable_____ptr64__::_2_::ComObject::Invoke @ 0x18001ACB0 (_Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--Internal_ea_18001ACB0.c)
 * Callees:
 *     ??$OnCortanaHidden@AEBW4InternalState@XamlLauncherState@@AEAW412@@OneStartTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z @ 0x18000D878 (--$OnCortanaHidden@AEBW4InternalState@XamlLauncherState@@AEAW412@@OneStartTelemetry@@SAXAEBW4Int.c)
 */

__int64 __fastcall XamlLauncherState::OnCortanaHidden(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        struct IInspectable *a3)
{
  int *v3; // rbx
  HWND WindowW; // rax
  int v6; // [rsp+20h] [rbp-28h] BYREF
  XamlLauncherState *v7; // [rsp+28h] [rbp-20h]
  char v8; // [rsp+30h] [rbp-18h]

  *((_QWORD *)this + 117) = 0LL;
  v3 = (int *)((char *)this + 56);
  v6 = *((_DWORD *)this + 14);
  WindowW = hWnd;
  v7 = this;
  if ( !hWnd )
  {
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    hWnd = WindowW;
  }
  PostMessageW(WindowW, 0x5CBu, 0LL, 0LL);
  switch ( *v3 )
  {
    case 8:
      goto LABEL_4;
    case 9:
      *v3 = 11;
      break;
    case 10:
LABEL_4:
      *v3 = 0;
      break;
  }
  v8 = 0;
  OneStartTelemetry::OnCortanaHidden<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
    &v6,
    v3);
  return 0LL;
}
