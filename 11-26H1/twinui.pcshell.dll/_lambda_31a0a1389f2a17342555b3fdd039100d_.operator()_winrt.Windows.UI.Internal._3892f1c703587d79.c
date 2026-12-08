/*
 * XREFs of _lambda_31a0a1389f2a17342555b3fdd039100d_::operator()_winrt::Windows::UI::Internal::Input::ShellGesturesController_
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Internal::Input::ShellGesturesController_winrt::Windows::UI::Core::PointerEventArgs___lambda_31a0a1389f2a17342555b3fdd039100d___::Invoke
 * Callees:
 *     ??$PointerPressed@I@TouchGestureTelemetry@@SAX$$QEAI@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53455430@@@details@wil@@QEAA_NXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsC2DAllowedOnDeviceByPolicy@AIXPolicyHelper@@YA_NXZ
 *     ?PointerId@?$consume_Windows_UI_Input_IPointerPoint@UIPointerPoint@Input@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ProcessDownEvent@PointerEventsDetector@TouchGestureProcessor@@QEAAXAEBUPointerPoint@Input@UI@Windows@winrt@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_31a0a1389f2a17342555b3fdd039100d_::operator()_winrt::Windows::UI::Internal::Input::ShellGesturesController_(
        TouchGestureProcessor **a1,
        __int64 a2,
        __int64 **a3)
{
  __int64 v4; // rcx
  signed int v5; // eax
  AIXPolicyHelper *v6; // rcx
  __int64 v7; // rcx
  signed int v8; // eax
  unsigned int v9; // [rsp+20h] [rbp-28h] BYREF
  __int128 v10; // [rsp+28h] [rbp-20h]
  TouchGestureProcessor **v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF
  struct IUnknown v13; // [rsp+68h] [rbp+20h] BYREF

  v12 = a2;
  v11 = a1;
  winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
    a3,
    &v13);
  TouchGestureProcessor::PointerEventsDetector::ProcessDownEvent(
    (TouchGestureProcessor *)((char *)*a1 + 136),
    (const struct winrt::Windows::UI::Input::PointerPoint *)&v13);
  if ( !*((_BYTE *)*a1 + 120) )
  {
    v4 = *((_QWORD *)*a1 + 4);
    v9 = 0;
    v10 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, IUnknownVtbl *))(*(_QWORD *)v4 + 200LL))(v4, v13.lpVtbl);
    try
    {
      winrt::check_hresult((signed int *)&v12, v5, &v9);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_53455430>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_53455430>::GetImpl'::`2'::impl)
        && AIXPolicyHelper::IsC2DAllowedOnDeviceByPolicy(v6) )
      {
        v7 = *((_QWORD *)*a1 + 5);
        v9 = 0;
        v10 = 0LL;
        v8 = (*(__int64 (__fastcall **)(__int64, IUnknownVtbl *))(*(_QWORD *)v7 + 320LL))(v7, v13.lpVtbl);
        winrt::check_hresult((signed int *)&v12, v8, &v9);
      }
    }
    catch ( ... )
    {
      TouchGestureProcessor::HandleRecognizerException(*v11);
    }
  }
  LODWORD(v11) = winrt::impl::consume_Windows_UI_Input_IPointerPoint<winrt::Windows::UI::Input::IPointerPoint>::PointerId((__int64 *)&v13);
  TouchGestureTelemetry::PointerPressed<unsigned int>((int *)&v11);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v13);
}
