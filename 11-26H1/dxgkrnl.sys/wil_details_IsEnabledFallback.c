/*
 * XREFs of wil_details_IsEnabledFallback
 * Callers:
 *     Feature_1011228984__private_IsEnabledFallback
 *     Feature_10bppForSdrNewMon__private_IsEnabledFallback
 *     Feature_1422274872__private_IsEnabledFallback
 *     Feature_1706022201__private_IsEnabledFallback
 *     Feature_1925082424__private_IsEnabledFallback
 *     Feature_3154629947__private_IsEnabledFallback
 *     Feature_360697146__private_IsEnabledFallback
 *     Feature_631TieGpuVaIommuBrBugFixes__private_IsEnabledFallback
 *     Feature_998142264__private_IsEnabledFallback
 *     Feature_AdditionalMonitorSleepDiagnostics__private_IsEnabledFallback
 *     Feature_Ads_RemovePdoOnHpd__private_IsEnabledFallback
 *     Feature_BoostPriorityOfPowerArbiterThread__private_IsEnabledFallback
 *     Feature_Bugfix_DontUnregisterMonitorMgrPnPIfNotRegistered__private_IsEnabledFallback
 *     Feature_CheckTransitionalPrimaryAfterDeviceLock__private_IsEnabledFallback
 *     Feature_CompositorClockVSyncRearm__private_IsEnabledFallback
 *     Feature_ConditionalDpcFlush__private_IsEnabledFallback
 *     Feature_D3DKMT_BacklightOptimizationEDR__private_IsEnabledFallback
 *     Feature_DCompChromiumK2__private_IsEnabledFallback
 *     Feature_DDCCIBrightnessControls__private_IsEnabledFallback
 *     Feature_DDisplayPreserveVidpn__private_IsEnabledFallback
 *     Feature_DesktopDWMCursor__private_IsEnabledFallback
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledFallback
 *     Feature_DisableVmBusOpmSupport__private_IsEnabledFallback
 *     Feature_Dispdiag_AdvancedColorDiagnostics__private_IsEnabledFallback
 *     Feature_Dispdiag_AdvancedColorDiagnosticsLockInversionFix__private_IsEnabledFallback
 *     Feature_DisplayIdCtaHdrParsing__private_IsEnabledFallback
 *     Feature_DisplayIDValidationRelaxed__private_IsEnabledFallback
 *     Feature_DisplayMux_CheckDeviceStarted__private_IsEnabledFallback
 *     Feature_DisplayMux_ForceDriverFullSupport__private_IsEnabledFallback
 *     Feature_DisplayMux_ForceMuxFullSupport__private_IsEnabledFallback
 *     Feature_DisplayMux_PostGA_BugBundle_3__private_IsEnabledFallback
 *     Feature_DisplayMux_PostGA_BugBundle_4__private_IsEnabledFallback
 *     Feature_DisplayMux_QueryMux_ResumeSleep__private_IsEnabledFallback
 *     Feature_DisplayMux_SynchronousDiscovery__private_IsEnabledFallback
 *     Feature_DisplayMuxSwitchAccessCheck__private_IsEnabledFallback
 *     Feature_DisplaySourcePreferred__private_IsEnabledFallback
 *     Feature_DodPresent_Fix_SdrWhiteLevelFallback__private_IsEnabledFallback
 *     Feature_Dxgkrnl_Fix_GdoCleanupLockOrder__private_IsEnabledFallback
 *     Feature_EnginePpmSettings__private_IsEnabledFallback
 *     Feature_EnumAdaptersPerfImprovement__private_IsEnabledFallback
 *     Feature_EnumDisplaySettings_PerfImprovements__private_IsEnabledFallback
 *     Feature_ExclusiveEngineAccess__private_IsEnabledFallback
 *     Feature_ExclusiveEngineAccess_PairedAdapterFix__private_IsEnabledFallback
 *     Feature_ExternalBrightness__private_IsEnabledFallback
 *     Feature_FixBufferOverrunInAdjustDesktopLayout__private_IsEnabledFallback
 *     Feature_FixCleanCCDDataBaseRace__private_IsEnabledFallback
 *     Feature_FixDisplayIDMonitorSizeCalculation__private_IsEnabledFallback
 *     Feature_FlipExFlipAwaySync__private_IsEnabledFallback
 *     Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledFallback
 *     Feature_ForceMonitorDetectionOnUsbTunnelStateChange__private_IsEnabledFallback
 *     Feature_Fp16ForRemoteSrcModes__private_IsEnabledFallback
 *     Feature_GKUSM__private_IsEnabledFallback
 *     Feature_GraphicsKernel2610BugFixes__private_IsEnabledFallback
 *     Feature_HdrBrightnessPolicy__private_IsEnabledFallback
 *     Feature_HdrBrightnessPolicy_ExternalMonitors__private_IsEnabledFallback
 *     Feature_I2CInterface_AtomicTransactions__private_IsEnabledFallback
 *     Feature_I2CInterface_V2__private_IsEnabledFallback
 *     Feature_I2CManifestPerfLogging__private_IsEnabledFallback
 *     Feature_IddAbandonSwapchainOnPresentError__private_IsEnabledFallback
 *     Feature_IddCx_Fix_IndirectKmdMessageOrdering__private_IsEnabledFallback
 *     Feature_IddCx_Fix_UseFdoForModeCacheWorkItem__private_IsEnabledFallback
 *     Feature_IddCxForceDisplaySwitchInvalidatesModeCache__private_IsEnabledFallback
 *     Feature_IddCxMonitorSetupHardwareCursor2__private_IsEnabledFallback
 *     Feature_IddNoInterruptConnect__private_IsEnabledFallback
 *     Feature_IddRemoteScaleFactorFix__private_IsEnabledFallback
 *     Feature_IncreasedRefreshRateLimits__private_IsEnabledFallback
 *     Feature_IntelligentCarveout__private_IsEnabledFallback
 *     Feature_MonDescParserParsingFixes__private_IsEnabledFallback
 *     Feature_MSRC100019_58525777__private_IsEnabledFallback
 *     Feature_MSRC100568_58756312__private_IsEnabledFallback
 *     Feature_MSRC98117_57713533__private_IsEnabledFallback
 *     Feature_MSRC99074_58170326__private_IsEnabledFallback
 *     Feature_MSRC99180_58215914__private_IsEnabledFallback
 *     Feature_MSRC99192_58219319__private_IsEnabledFallback
 *     Feature_MSRC99194_58219321__private_IsEnabledFallback
 *     Feature_MSRC99339_58279198__private_IsEnabledFallback
 *     Feature_MSRC99593_58389349__private_IsEnabledFallback
 *     Feature_PanelBufferControl__private_IsEnabledFallback
 *     Feature_PanelBufferControlTestSigningEnable__private_IsEnabledFallback
 *     Feature_PanelBufferControlWaitForPresent__private_IsEnabledFallback
 *     Feature_PeriodicTrimImprovements__private_IsEnabledFallback
 *     Feature_ProcessDebugBlobCollection__private_IsEnabledFallback
 *     Feature_QueryPresentStatsDWM_KasanFix__private_IsEnabledFallback
 *     Feature_SafeDodBltQueueAccesses__private_IsEnabledFallback
 *     Feature_ScalarMultiplierForBrightness__private_IsEnabledFallback
 *     Feature_SdrHighBpcPreference__private_IsEnabledFallback
 *     Feature_SendPairingChangedWnfIfIddIsPartOfDesktop__private_IsEnabledFallback
 *     Feature_Servicing_AdapterFeatureQueryCache__private_IsEnabledFallback
 *     Feature_Servicing_DenyAccessContextListLock__private_IsEnabledFallback
 *     Feature_Servicing_Dxgk_OpenResourceHandleLeak__private_IsEnabledFallback
 *     Feature_Servicing_DxgkCreateAllocationConcurrentDestroyFix__private_IsEnabledFallback
 *     Feature_Servicing_DxgkDeviceResourceListRace__private_IsEnabledFallback
 *     Feature_Servicing_GraphicsKernel_ATS__private_IsEnabledFallback
 *     Feature_Servicing_GraphicsKernelPQRLeak__private_IsEnabledFallback
 *     Feature_Servicing_HighSharedCommitSectionObjectLeak__private_IsEnabledFallback
 *     Feature_Servicing_NonPvAdapterFeatureQuery__private_IsEnabledFallback
 *     Feature_Servicing_WirelessDisplayConnectionFailure__private_IsEnabledFallback
 *     Feature_SetMonitorDescriptorOverride__private_IsEnabledFallback
 *     Feature_SetPairedRenderLockOrdering__private_IsEnabledFallback
 *     Feature_SetPairedRenderNoSessionLock__private_IsEnabledFallback
 *     Feature_SimplifyCheckMpo__private_IsEnabledFallback
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledFallback
 *     Feature_SyncPresentToRenderHwQOnly__private_IsEnabledFallback
 *     Feature_TargetProperties__private_IsEnabledFallback
 *     Feature_TrimMonitorFriendlyNames__private_IsEnabledFallback
 *     Feature_UnifiedSchedulingModel__private_IsEnabledFallback
 *     Feature_UpdateContentResOnAllPathsShrink__private_IsEnabledFallback
 *     Feature_Usb4_DynamicTargets__private_IsEnabledFallback
 *     Feature_Usb4FixDoublePoFxRef__private_IsEnabledFallback
 *     Feature_Usb4PerAdapterPowerQueue__private_IsEnabledFallback
 *     Feature_UseIntermediaryColorServer__private_IsEnabledFallback
 *     Feature_VidPnSourceOwnerProcessStaleFix__private_IsEnabledFallback
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, int a2, volatile signed __int32 **a3)
{
  char v5; // bl
  char v6; // di

  v5 = a1;
  if ( (a1 & 2) != 0 )
  {
    v6 = a1;
  }
  else
  {
    v6 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1, (__int64)a3);
    v5 = v6;
  }
  if ( a2 )
  {
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, v6, a2);
    if ( (unsigned int)(a2 - 3) <= 1 )
    {
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
    }
  }
  return v5 & 1;
}
