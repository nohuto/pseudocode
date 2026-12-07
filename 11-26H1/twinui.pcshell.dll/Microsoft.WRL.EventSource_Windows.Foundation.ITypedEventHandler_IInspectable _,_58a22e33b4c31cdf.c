/*
 * XREFs of ??1?$EventSource@U?$ITypedEventHandler@PEAUIInspectable@@PEAUITopLevelViewEventArgs@ComposableShell@Internal@Windows@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ??1?$AgileEventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIInspectable@@PEAUITopLevelViewEventArgs@ComposableShell@Internal@Windows@@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VObjectWithVisibility@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Details@23@V?$ChainLink@VObjectWithIamLock@@@Chaining@Shell@Internal@Windows@@UIServiceProvider@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??1?$Vector@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@UDisplayRegionIdEqualityPredicate@2345@UDisplayRegionIdLifetimeTraits@2345@U?$VectorOptions@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@$00$00$0A@@4Collections@Foundation@5@@Internal@Collections@Foundation@Windows@@MEAA@XZ
 *     ??1CActionCenterExperienceManager@@UEAA@XZ
 *     ??1CControlCenterExperienceManager@@UEAA@XZ
 *     ??1CJumpViewExperienceManager@@UEAA@XZ
 *     ??1CortanaSharedExperienceManager@@UEAA@XZ
 *     ??1CSnapAssistControllerBase@@QEAA@XZ
 *     ??1CSplashScreen@@UEAA@XZ
 *     ??1CStartExperienceManager@@UEAA@XZ
 *     ??1CToastCenterExperienceManager@@UEAA@XZ
 *     ??1GamingOverlayExperienceManager@@EEAA@XZ
 *     ??1SearchAppExperienceManager@@UEAA@XZ
 *     ??1ShellExperienceView@Cortana@TwinUI@@UEAA@XZ
 *     ??1UndockedSearchAppExperienceManager@@UEAA@XZ
 *     ??1UwpWindowWrapperBase@@QEAA@XZ
 *     ??1VirtualDesktop@@UEAA@XZ
 *     ??1VirtualDesktopCollection@@UEAA@XZ
 *     ??1VirtualDesktopDataSource@@UEAA@XZ
 *     ??1WindowWrapperBase@@QEAA@XZ
 *     _CActionCenterExperienceManager::CActionCenterExperienceManager_::_1_::dtor$20
 *     _CStartExperienceManager::CStartExperienceManager_::_1_::dtor$1
 *     _CStartExperienceManager::CStartExperienceManager_::_1_::dtor$2
 *     _CStartExperienceManager::CStartExperienceManager_::_1_::dtor$3
 *     _CStartExperienceManager::CStartExperienceManager_::_1_::dtor$4
 *     _CStartExperienceManager::CStartExperienceManager_::_1_::dtor$5
 *     _CStartExperienceManager::CStartExperienceManager_::_1_::dtor$6
 *     _CStartExperienceManager::CStartExperienceManager_::_1_::dtor$7
 *     _CStartExperienceManager::CStartExperienceManager_::_1_::dtor$8
 *     _Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_57dacf7fd65ae5979a4de013971663d7__Windows::Foundation::ITypedEventHandler_Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop___enum_Windows::Internal::ComposableShell::Multitasking::VirtualDesktopProperty__Microsoft::WRL::InvokeModeOptions_2____::_1_::dtor$0
 *     _Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_b3a123d132742ed9bb736a7f1db72d4f__Windows::Foundation::ITypedEventHandler_Windows::Internal::FamilySafety::AppLimits::FamilyAppUsageManager___Windows::Internal::FamilySafety::AppLimits::AppUsageStateChangedEventArgs____Microsoft::WRL::InvokeModeOptions_2____::_1_::dtor$0
 *     _Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_2cb5adfdac904bcecb440132099593cf__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::WindowSnapping::IGuidedSnapAssistController___Windows::Internal::Shell::WindowSnapping::GuidedSnapAssistCompletedArgs____Microsoft::WRL::InvokeModeOptions__2____::_1_::dtor$0
 *     _Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_813c1a060ca2f05baf3690d2c7f23b38__Windows::Foundation::IEventHandler_bool__Microsoft::WRL::InvokeModeOptions__2____::_1_::dtor$0
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 */

volatile signed __int32 *__fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<IInspectable *,Windows::Internal::ComposableShell::ITopLevelViewEventArgs *>,Microsoft::WRL::InvokeModeOptions<2>>::~EventSource<Windows::Foundation::ITypedEventHandler<IInspectable *,Windows::Internal::ComposableShell::ITopLevelViewEventArgs *>,Microsoft::WRL::InvokeModeOptions<2>>(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int32 *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(result);
  }
  return result;
}
