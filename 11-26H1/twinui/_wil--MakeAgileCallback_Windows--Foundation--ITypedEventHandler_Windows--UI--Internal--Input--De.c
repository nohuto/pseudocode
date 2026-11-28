/*
 * XREFs of _wil::MakeAgileCallback_Windows::Foundation::ITypedEventHandler_Windows::UI::Internal::Input::DevicePosture___Windows::UI::Internal::Input::DevicePostureChangedArgs____CImmersiveWindowMessageService___long_(__cdecl_CImmersiveWindowMessageService::_)(Windows::UI::Internal::Input::IDevicePosture___Windows::UI::Internal::Input::IDevicePostureChangedArgs__)__::_1_::dtor$0 @ 0x1803C0596
 * Callers:
 *     <none>
 * Callees:
 *     ??1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ @ 0x18006C690 (--1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ.c)
 */

void __fastcall wil::MakeAgileCallback_Windows::Foundation::ITypedEventHandler_Windows::UI::Internal::Input::DevicePosture___Windows::UI::Internal::Input::DevicePostureChangedArgs____CImmersiveWindowMessageService___long____cdecl_CImmersiveWindowMessageService::___Windows::UI::Internal::Input::IDevicePosture___Windows::UI::Internal::Input::IDevicePostureChangedArgs_____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_(*(_lambda_28acb87489551a820b16ad4caa530280_ **)(a2 + 112));
  }
}
