/*
 * XREFs of ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 * Callers:
 *     ??0CPlayToReceiverManager@@QEAA@XZ
 *     ??1CAudioFlyoutController@@EEAA@XZ
 *     ??1CEdgeUiManager@@MEAA@XZ
 *     ??1CHardwareButtonFlyout@@QEAA@XZ
 *     ??1CHostedApplicationActivationManager@@EEAA@XZ
 *     ??1CompactOverlayManager@@UEAA@XZ
 *     ??1CPlayToReceiverManager@@MEAA@XZ
 *     ??1CredentialResetExperienceManager@@UEAA@XZ
 *     ??1EDPNotificationHost@@UEAA@XZ
 *     ??1EnterpriseChromeServiceProvider@@UEAA@XZ
 *     ??1LauncherContract@@UEAA@XZ
 *     ??1OOBEExperienceManager@@UEAA@XZ
 *     ??1StoreFrontHelper@@UEAA@XZ
 *     ??1TabletModeController@@UEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??__FsoftlandingContentPublished@?1???R_lambda_d0a7c7cc434fbda14c6eb5199440dc63_@@QEBA@XZ@YAXXZ
 *     ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ
 *     ?InitializeForShellExperience@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z
 *     ?PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ
 *     ?RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@@Z
 *     ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ
 *     ?UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z
 *     ?v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z
 *     ?v_OnSubscribeToServices@OOBEExperienceManager@@MEAAJPEAUIServiceProvider@@@Z
 *     _CSoftLandingExperienceManager::SubscribeToNewNotificationWnf_::_2_::_dynamic_atexit_destructor_for__newWindowsTipNotificationPublished__
 *     _CSoftLandingExperienceManager::SubscribeToPublishedContentWnf_::_2_::_dynamic_atexit_destructor_for__softlandingContentPublishedV2__
 *     _CSoftLandingExperienceManager::SubscribeToPublishedContentWnf_::_5_::_dynamic_atexit_destructor_for__softlandingContentPublished__
 *     _lambda_db1df62ae06f0ef0254980fa6ab22e26_::operator()
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_de249b772af4dcf941c8972c2c6ecfd0___::_CTaskWrapper__lambda_de249b772af4dcf941c8972c2c6ecfd0___
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall Concurrency::details::_RefCounter::_Destroy(Concurrency::details::_RefCounter *this)
{
  if ( this )
  {
    (**(void (__fastcall ***)(Concurrency::details::_RefCounter *, __int64))this)(this, 1LL);
  }
}
