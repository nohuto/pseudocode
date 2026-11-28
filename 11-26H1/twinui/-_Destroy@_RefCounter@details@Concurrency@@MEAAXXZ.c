/*
 * XREFs of ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x1800739C0
 * Callers:
 *     ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180018130 (-SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ??1CEdgeUiManager@@MEAA@XZ @ 0x1800361BC (--1CEdgeUiManager@@MEAA@XZ.c)
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x1800374A0 (-RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@@Z @ 0x180072E5C (-RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiv.c)
 *     ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ @ 0x180072FE8 (-_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ.c)
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ @ 0x180073158 (-SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ.c)
 *     _lambda_db1df62ae06f0ef0254980fa6ab22e26_::operator() @ 0x1800733C8 (_lambda_db1df62ae06f0ef0254980fa6ab22e26_--operator().c)
 *     ?PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ @ 0x1800734C0 (-PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180073840 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x180073954 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ??1EDPNotificationHost@@UEAA@XZ @ 0x1800A45D4 (--1EDPNotificationHost@@UEAA@XZ.c)
 *     ?UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800B2050 (-UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x1800BE2D4 (--0CPlayToReceiverManager@@QEAA@XZ.c)
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x1800D44E0 (-PerformDelayedInitialization@TabletModeController@@UEAAJXZ.c)
 *     ??1CPlayToReceiverManager@@MEAA@XZ @ 0x1800F2868 (--1CPlayToReceiverManager@@MEAA@XZ.c)
 *     ?v_OnSubscribeToServices@OOBEExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x1800F8CE0 (-v_OnSubscribeToServices@OOBEExperienceManager@@MEAAJPEAUIServiceProvider@@@Z.c)
 *     ?v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x1800FB410 (-v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z.c)
 *     ??1EnterpriseChromeServiceProvider@@UEAA@XZ @ 0x1800FCF94 (--1EnterpriseChromeServiceProvider@@UEAA@XZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_de249b772af4dcf941c8972c2c6ecfd0___::_CTaskWrapper__lambda_de249b772af4dcf941c8972c2c6ecfd0___ @ 0x180103858 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_de249b772af4dcf941c8972c2c6ecfd0___--_CTask.c)
 *     ??1CHostedApplicationActivationManager@@EEAA@XZ @ 0x1801448AC (--1CHostedApplicationActivationManager@@EEAA@XZ.c)
 *     ?InitializeForShellExperience@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x1801454D0 (-InitializeForShellExperience@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W.c)
 *     ??1CompactOverlayManager@@UEAA@XZ @ 0x18016FDD8 (--1CompactOverlayManager@@UEAA@XZ.c)
 *     ??1OOBEExperienceManager@@UEAA@XZ @ 0x18027BA88 (--1OOBEExperienceManager@@UEAA@XZ.c)
 *     ??1CredentialResetExperienceManager@@UEAA@XZ @ 0x18027DDE0 (--1CredentialResetExperienceManager@@UEAA@XZ.c)
 *     ??1LauncherContract@@UEAA@XZ @ 0x1803166A0 (--1LauncherContract@@UEAA@XZ.c)
 *     ??1StoreFrontHelper@@UEAA@XZ @ 0x18034EA28 (--1StoreFrontHelper@@UEAA@XZ.c)
 *     ??1TabletModeController@@UEAA@XZ @ 0x18035FC20 (--1TabletModeController@@UEAA@XZ.c)
 *     ??1CAudioFlyoutController@@EEAA@XZ @ 0x180363460 (--1CAudioFlyoutController@@EEAA@XZ.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x1803763E4 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 *     _CSoftLandingExperienceManager::SubscribeToNewNotificationWnf_::_2_::_dynamic_atexit_destructor_for__newWindowsTipNotificationPublished__ @ 0x1803CAF50 (_CSoftLandingExperienceManager--SubscribeToNewNotificationWnf_--_2_--_dynamic_atexit_destructor_.c)
 *     ??__FsoftlandingContentPublished@?1???R_lambda_d0a7c7cc434fbda14c6eb5199440dc63_@@QEBA@XZ@YAXXZ @ 0x1803CB5A0 (--__FsoftlandingContentPublished@-1---R_lambda_d0a7c7cc434fbda14c6eb5199440dc63_@@QEBA@XZ@YAXXZ.c)
 *     _CSoftLandingExperienceManager::SubscribeToPublishedContentWnf_::_5_::_dynamic_atexit_destructor_for__softlandingContentPublished__ @ 0x1803CB5D0 (_CSoftLandingExperienceManager--SubscribeToPublishedContentWnf_--_5_--_dynamic_atexit_destructor.c)
 *     _CSoftLandingExperienceManager::SubscribeToPublishedContentWnf_::_2_::_dynamic_atexit_destructor_for__softlandingContentPublishedV2__ @ 0x1803CB600 (_CSoftLandingExperienceManager--SubscribeToPublishedContentWnf_--_2_--_dynamic_atexit_destructor.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Concurrency::details::_RefCounter::_Destroy(Concurrency::details::_RefCounter *this)
{
  if ( this )
    (**(void (__fastcall ***)(Concurrency::details::_RefCounter *, __int64))this)(this, 1LL);
}
