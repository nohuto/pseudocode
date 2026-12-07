/*
 * XREFs of _lambda_9d63f5b83c4626ea321dd6f3d651c13d_::operator()_winrt::Windows::UI::Internal::Input::ShellGesturesController_
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Internal::Input::ShellGesturesController_winrt::Windows::UI::Core::PointerEventArgs___lambda_9d63f5b83c4626ea321dd6f3d651c13d___::Invoke
 * Callees:
 *     ??0?$vector@UPointerPoint@Input@UI@Windows@winrt@@@param@winrt@@QEAA@AEBU?$IVector@UPointerPoint@Input@UI@Windows@winrt@@@Collections@Foundation@Windows@2@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53455430@@@details@wil@@QEAA_NXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?IsC2DAllowedOnDeviceByPolicy@AIXPolicyHelper@@YA_NXZ
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_9d63f5b83c4626ea321dd6f3d651c13d_::operator()_winrt::Windows::UI::Internal::Input::ShellGesturesController_(
        TouchGestureProcessor **a1,
        __int64 a2,
        __int64 *a3)
{
  TouchGestureProcessor **v3; // rsi
  __int64 v4; // rcx
  signed int v5; // eax
  void *v6; // r8
  TouchGestureProcessor *v7; // rbx
  __int64 v8; // rcx
  signed int v9; // eax
  AIXPolicyHelper *v10; // rcx
  void *v11; // r8
  TouchGestureProcessor *v12; // rbx
  __int64 v13; // rcx
  signed int v14; // eax
  TouchGestureProcessor *v15; // rbx
  __int64 v16; // [rsp+20h] [rbp-38h] BYREF
  __int128 v17; // [rsp+28h] [rbp-30h]
  unsigned int v18; // [rsp+38h] [rbp-20h] BYREF
  __int128 v19; // [rsp+40h] [rbp-18h]
  TouchGestureProcessor **v20; // [rsp+60h] [rbp+8h] BYREF
  __int64 v21; // [rsp+68h] [rbp+10h] BYREF
  struct IUnknown *v22; // [rsp+70h] [rbp+18h] BYREF

  v21 = a2;
  v20 = a1;
  v3 = a1;
  v22 = 0LL;
  v4 = *a3;
  LODWORD(v16) = 0;
  v17 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v4 + 64LL))(v4, &v22);
  winrt::check_hresult((signed int *)&v21, v5, (unsigned int *)&v16);
  v7 = *v3;
  if ( !*((_BYTE *)*v3 + 120) )
  {
    winrt::param::vector<winrt::Windows::UI::Input::PointerPoint>::vector<winrt::Windows::UI::Input::PointerPoint>(
      (winrt *)&v16,
      &v22,
      v6);
    v8 = *((_QWORD *)v7 + 4);
    v18 = 0;
    v19 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 208LL))(v8, v16);
    try
    {
      winrt::check_hresult((signed int *)&v21, v9, &v18);
      v16 &= -(__int64)((_BYTE)v17 != 0);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_53455430>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_53455430>::GetImpl'::`2'::impl)
        && AIXPolicyHelper::IsC2DAllowedOnDeviceByPolicy(v10) )
      {
        v12 = *v3;
        winrt::param::vector<winrt::Windows::UI::Input::PointerPoint>::vector<winrt::Windows::UI::Input::PointerPoint>(
          (winrt *)&v16,
          &v22,
          v11);
        v13 = *((_QWORD *)v12 + 5);
        v18 = 0;
        v19 = 0LL;
        v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 328LL))(v13, v16);
        winrt::check_hresult((signed int *)&v21, v14, &v18);
        v16 &= -(__int64)((_BYTE)v17 != 0);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
      }
    }
    catch ( ... )
    {
      TouchGestureProcessor::HandleRecognizerException(*v20);
      v3 = v20;
    }
  }
  v15 = *v3;
  if ( *((_QWORD *)*v3 + 19) )
  {
    if ( *((_BYTE *)v15 + 293) )
    {
      if ( !*((_BYTE *)v15 + 292) )
      {
        std::chrono::steady_clock::now((__int64 *)&v20);
        if ( (__int64)v20 - *((_QWORD *)v15 + 17) >= 101000000 )
        {
          *((_DWORD *)v15 + 72) = *((_DWORD *)v15 + 38);
          if ( *((_QWORD *)v15 + 27) )
          {
            std::_Func_class<void,>::operator()((__int64)v15 + 160);
          }
          *((_BYTE *)v15 + 292) = 1;
        }
      }
    }
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
}
