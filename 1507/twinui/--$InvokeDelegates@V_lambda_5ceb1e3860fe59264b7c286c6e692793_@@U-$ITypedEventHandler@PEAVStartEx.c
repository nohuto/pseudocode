/*
 * XREFs of ??$InvokeDelegates@V_lambda_5ceb1e3860fe59264b7c286c6e692793_@@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@H@Foundation@Windows@@@?$InvokeTraits@$01@WRL@Microsoft@@SAJV_lambda_5ceb1e3860fe59264b7c286c6e692793_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@H@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@12@@Z @ 0x18005E030
 * Callers:
 *     ??$InvokeAll@PEAVCStartExperienceManager@@J@?$EventSource@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@H@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCStartExperienceManager@@J@Z @ 0x18005DFA8 (--$InvokeAll@PEAVCStartExperienceManager@@J@-$EventSource@U-$ITypedEventHandler@PEAVStartExperie.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180038040 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::StartExperienceManager_____ptr64_int__XamlLauncherState_Windows::Internal::Shell::Experience::IStartExperienceManager_____ptr64_int__::_2_::ComObject::Invoke @ 0x18005E100 (_Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--Internal_ea_18005E100.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z @ 0x18005E1E8 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTarget.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Remove@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x180253100 (-Remove@-$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$InvokeModeOptions@$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::InvokeTraits<2>::InvokeDelegates<_lambda_5ceb1e3860fe59264b7c286c6e692793_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,int>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  volatile int *v5; // rdx
  CSwitchUserDataEngine *v6; // rsi
  _QWORD *i; // rdi
  __int64 v8; // rbx
  unsigned int v9; // r15d
  __int64 (__fastcall *v10)(_QWORD, __int64, _QWORD); // rbp
  int v11; // eax
  int v12; // ebx
  CSwitchUserDataEngine *v14; // [rsp+78h] [rbp+20h] BYREF

  v14 = 0LL;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v14);
  v6 = v14;
  for ( i = (_QWORD *)*((_QWORD *)v14 + 2); i != *((_QWORD **)v6 + 3); ++i )
  {
    if ( *(_QWORD *)a1 )
      v8 = *(_QWORD *)a1 + 32LL;
    else
      v8 = 0LL;
    v9 = *(_DWORD *)(a1 + 8);
    v10 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*i + 24LL);
    if ( v10 == Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::StartExperienceManager_____ptr64_int__XamlLauncherState_Windows::Internal::Shell::Experience::IStartExperienceManager_____ptr64_int__::_2_::ComObject::Invoke )
      v11 = Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::StartExperienceManager_____ptr64_int__XamlLauncherState_Windows::Internal::Shell::Experience::IStartExperienceManager_____ptr64_int__::_2_::ComObject::Invoke(
              *i,
              v8,
              v9);
    else
      v11 = v10(*i, v8, v9);
    v12 = v11;
    if ( v11 < 0 )
    {
      RoTransformError((unsigned int)v11, 0LL, 0LL);
      if ( v12 == -2147417848 || v12 == -2147023174 || v12 == -1996357631 )
        Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
          a3,
          *i);
    }
  }
  v14 = 0LL;
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
    (LPSTREAM *)v6,
    v5);
  return 0LL;
}
