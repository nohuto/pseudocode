/*
 * XREFs of wil_details_IsEnabledFallback
 * Callers:
 *     Feature_1093635384__private_IsEnabledFallback
 *     Feature_1152901434__private_IsEnabledFallback
 *     Feature_1240445242__private_IsEnabledFallback
 *     Feature_14654779__private_IsEnabledFallback
 *     Feature_1897558330__private_IsEnabledFallback
 *     Feature_2034214200__private_IsEnabledFallback
 *     Feature_2226890041__private_IsEnabledFallback
 *     Feature_2430830904__private_IsEnabledFallback
 *     Feature_2684343611__private_IsEnabledFallback
 *     Feature_3501350202__private_IsEnabledFallback
 *     Feature_3783254331__private_IsEnabledFallback
 *     Feature_766733627__private_IsEnabledFallback
 *     Feature_AgentSessionsBaseSupport__private_IsEnabledFallback
 *     Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledFallback
 *     Feature_BoostNonGuiLaunch__private_IsEnabledFallback
 *     Feature_Capture_BufferCollection__private_IsEnabledFallback
 *     Feature_Capture_ExpandCapturableWindows__private_IsEnabledFallback
 *     Feature_Capture_WindowExclusionBackport__private_IsEnabledFallback
 *     Feature_ClipboardEventViewer2__private_IsEnabledFallback
 *     Feature_CompositionMagnifier_Iter2__private_IsEnabledFallback
 *     Feature_ConsistentPendingMouse2__private_IsEnabledFallback
 *     Feature_CopilotKeyRemap__private_IsEnabledFallback
 *     Feature_CoreMsgConnectionTargetNullCheck__private_IsEnabledFallback
 *     Feature_DCompChromiumK2__private_IsEnabledFallback
 *     Feature_DesktopDWMCursor__private_IsEnabledFallback
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledFallback
 *     Feature_DoNotUsePhysDispAfterQDC__private_IsEnabledFallback
 *     Feature_DpiMetricsInUserMode__private_IsEnabledFallback
 *     Feature_DriverSetup_ReofferFingerprinting_v2__private_IsEnabledFallback
 *     Feature_EnumDisplaySettings_PerfImprovements__private_IsEnabledFallback
 *     Feature_FixWin32kStateAfterSessionDpiUpdate__private_IsEnabledFallback
 *     Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledFallback
 *     Feature_InputDestMoveAssignLockBalance__private_IsEnabledFallback
 *     Feature_InteractionTrackerCodeGen__private_IsEnabledFallback
 *     Feature_IPS44834473__private_IsEnabledFallback
 *     Feature_LearningModeExpansion__private_IsEnabledFallback
 *     Feature_LearningModeTraceService__private_IsEnabledFallback
 *     Feature_LogCDSDiagBeforeBroadcast__private_IsEnabledFallback
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledFallback
 *     Feature_MonitorPowerOnWatchdogTimeout__private_IsEnabledFallback
 *     Feature_NlsFeKbdInjectionFlag__private_IsEnabledFallback
 *     Feature_NoBugcheckForSetupIOCP__private_IsEnabledFallback
 *     Feature_NTUSER_Compartment__private_IsEnabledFallback
 *     Feature_PackagedComElevationSupport_v2__private_IsEnabledFallback
 *     Feature_PreserveActiveHklInDesktopSwitching__private_IsEnabledFallback
 *     Feature_PreserveObjectReference__private_IsEnabledFallback
 *     Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledFallback
 *     Feature_PTPEngineFullTouchInfo__private_IsEnabledFallback
 *     Feature_RecalcAtomicBookkeeping__private_IsEnabledFallback
 *     Feature_RecalculateQueueInfoUpdate__private_IsEnabledFallback
 *     Feature_RemoveDeferredRotation__private_IsEnabledFallback
 *     Feature_RemoveTouchForegroundThreadCheck__private_IsEnabledFallback
 *     Feature_RIMSysHandleTableResilience__private_IsEnabledFallback
 *     Feature_ScalarMultiplierForBrightness__private_IsEnabledFallback
 *     Feature_Servicing_UmfdDeadlockFix__private_IsEnabledFallback
 *     Feature_StartGlassModern__private_IsEnabledFallback
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledFallback
 *     Feature_TouchpadAutoPanning__private_IsEnabledFallback
 *     Feature_TouchpadBoostedPans__private_IsEnabledFallback
 *     Feature_TouchpadFeedbackSuppression2__private_IsEnabledFallback
 *     Feature_TouchpadGestureImprovements2__private_IsEnabledFallback
 *     Feature_TouchpadGestureSensitivity__private_IsEnabledFallback
 *     Feature_TouchpadMechanicalForce__private_IsEnabledFallback
 *     Feature_TouchpadSingleFingerPanning__private_IsEnabledFallback
 *     Feature_TouchpadSPIRelaxedCheck__private_IsEnabledFallback
 *     Feature_TSR61092462__private_IsEnabledFallback
 *     Feature_UIPIDecoupleACFromIL__private_IsEnabledFallback
 *     Feature_UIPIModernization__private_IsEnabledFallback
 *     Feature_UIPISystemILCompartmentGate__private_IsEnabledFallback
 *     Feature_UserInitPublishOnSuccess__private_IsEnabledFallback
 *     Feature_UserModeMenus__private_IsEnabledFallback
 *     Feature_UtilitySession__private_IsEnabledFallback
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
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, v6, a2, 1LL);
    if ( (unsigned int)(a2 - 3) <= 1 )
    {
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
    }
  }
  return v5 & 1;
}
