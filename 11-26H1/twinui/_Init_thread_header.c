/*
 * XREFs of _Init_thread_header @ 0x1801083E4
 * Callers:
 *     ?RuntimeClassInitialize@CSearchServicesProvider@@QEAAJXZ @ 0x18000EA40 (-RuntimeClassInitialize@CSearchServicesProvider@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ @ 0x18000FF94 (-RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CShellFeedbackService@@QEAAJXZ @ 0x18001004C (-RuntimeClassInitialize@CShellFeedbackService@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CBackstackManager@@QEAAJXZ @ 0x180010194 (-RuntimeClassInitialize@CBackstackManager@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CSyncIAMEventHandler@@QEAAJXZ @ 0x180010338 (-RuntimeClassInitialize@CSyncIAMEventHandler@@QEAAJXZ.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z @ 0x180014EAC (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     ?RuntimeClassInitialize@CImmersiveShellHookService@@QEAAJXZ @ 0x18009C320 (-RuntimeClassInitialize@CImmersiveShellHookService@@QEAAJXZ.c)
 *     ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ @ 0x1800A7DA8 (-_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ.c)
 *     ?SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1800BD89C (-SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1800C4D60 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ?IsGamingOverlayExperienceManagerEnabled@@YA_NXZ @ 0x1800C9FE4 (-IsGamingOverlayExperienceManagerEnabled@@YA_NXZ.c)
 *     ?SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1800CD154 (-SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18014CC40 (-OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 *     ?CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@PEAVElement@DirectUI@@PEBG333KPEAPEAV45@@Z @ 0x180162C48 (-CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@.c)
 *     ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ @ 0x180164370 (-TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ.c)
 *     ?TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ @ 0x180164B30 (-TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ.c)
 *     ?_UpdateConsent@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x180169B28 (-_UpdateConsent@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?_OnAppRemovedFromSwitchers@CSwitcherNotificationService@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x18016BA80 (-_OnAppRemovedFromSwitchers@CSwitcherNotificationService@@AEAAXPEAUIImmersiveApplication@@W4SWIT.c)
 *     ??$call_once@V_lambda_0e64988457575224279dcb6d61e61bdd_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_0e64988457575224279dcb6d61e61bdd_@@@Z @ 0x1801E3DF8 (--$call_once@V_lambda_0e64988457575224279dcb6d61e61bdd_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lamb.c)
 *     _lambda_d0a7c7cc434fbda14c6eb5199440dc63_::operator() @ 0x1801FFD68 (_lambda_d0a7c7cc434fbda14c6eb5199440dc63_--operator().c)
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x1802116B0 (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PEAPEAVElement@DirectUI@@@Z @ 0x180253CB8 (-_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStrin.c)
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x18026EE94 (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameW.c)
 *     GetGalleryPidl @ 0x1802BCD2C (GetGalleryPidl.c)
 *     ?CheckForPackageInPrivilegedList@CapabilityUtils@@YAJPEBG0PEA_N@Z @ 0x1802EC590 (-CheckForPackageInPrivilegedList@CapabilityUtils@@YAJPEBG0PEA_N@Z.c)
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x1802ECFAC (-GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 *     ?GetDeviceObjectBooleanValue@CapabilityUtils@@YAJPEBGAEBU_DEVPROPKEY@@PEA_N@Z @ 0x1802ED4E4 (-GetDeviceObjectBooleanValue@CapabilityUtils@@YAJPEBGAEBU_DEVPROPKEY@@PEA_N@Z.c)
 *     ?GetKnownDeviceClassFriendlyName@CapabilityUtils@@YAJPEBGPEAPEAG@Z @ 0x1802ED734 (-GetKnownDeviceClassFriendlyName@CapabilityUtils@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetDeviceContainerIDFromInterfaceID@@YAJPEBGPEAPEAG@Z @ 0x1802FB784 (-GetDeviceContainerIDFromInterfaceID@@YAJPEBGPEAPEAG@Z.c)
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x18031BBF0 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 *     ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ @ 0x1803A223C (-GetInstance@HostAppEnvironment@@SAAEAV1@XZ.c)
 * Callees:
 *     _Init_thread_wait_v2 @ 0x180108498 (_Init_thread_wait_v2.c)
 */

void __fastcall Init_thread_header(_DWORD *a1)
{
  EnterCriticalSection(&stru_1804DB3E0);
  while ( 1 )
  {
    if ( !*a1 )
    {
      *a1 = -1;
      goto LABEL_7;
    }
    if ( *a1 != -1 )
      break;
    Init_thread_wait_v2();
  }
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) = Init_global_epoch;
LABEL_7:
  LeaveCriticalSection(&stru_1804DB3E0);
}
